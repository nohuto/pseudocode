/*
 * XREFs of ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1803E221C
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z @ 0x1800EB864 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1800EC100 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E0110 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1803E07A0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SetLinkFlags @ 0x1801D20F4 (SetLinkFlags.c)
 */

__int64 __fastcall PINENTRY::UpdateShellLink(PINENTRY *this)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // esi

  *((_DWORD *)this + 6) = 0;
  ppv = (LPVOID *)((char *)this + 8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
  Instance = CoCreateInstance(&CLSID_ShellLink, 0LL, 3u, &GUID_000214f9_0000_0000_c000_000000000046, ppv);
  if ( Instance >= 0 )
  {
    SetLinkFlags((int (__fastcall ***)(_QWORD, GUID *, __int64 *))*ppv, 0x800000, 0x800000);
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *(_QWORD *)this);
    if ( Instance < 0 )
    {
      *((_DWORD *)this + 6) = 0;
      SafeRelease<IUpdatableItemSet>((__int64 *)ppv);
    }
  }
  return (unsigned int)Instance;
}
