/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800767F8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800758D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800BDD48 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180076B0C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x180076CE0 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  __int64 v2; // rcx

  *(PROPERTYKEY *)((char *)this + 1168) = PKEY_Null;
  SafeRelease<IShellItemArray>((char *)this + 1208);
  if ( !*((_DWORD *)this + 226) )
    CDefView::_ApplySniffedFolderType(this);
  v2 = *((_QWORD *)this + 152);
  if ( v2 && *((_DWORD *)this + 343) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
