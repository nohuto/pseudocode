/*
 * XREFs of ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180081370
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180081840 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180081F24 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::PrepareForBatchPositionChanges(CListViewHost *this)
{
  char v2; // dl
  HWND v3; // rcx
  int v4; // eax

  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 136))
    && v2
    && (*((_BYTE *)this + 848) & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 91) + 648LL))(
      *((_QWORD *)this + 91),
      0x80000LL,
      0LL,
      0LL);
  }
  *((_BYTE *)this + 640) = 0;
  *((_BYTE *)this + 642) = 0;
  v3 = (HWND)*((_QWORD *)this + 86);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 221);
    if ( !v4 )
    {
      SendMessageW(v3, 0xBu, 0LL, 0LL);
      v4 = *((_DWORD *)this + 221);
    }
    *((_DWORD *)this + 221) = v4 + 1;
  }
}
