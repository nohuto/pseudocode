/*
 * XREFs of ?_Save@CSummaryPage@@AEAAJXZ @ 0x180306E30
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x180306250 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     SHFileOperationEx @ 0x1801F7A08 (SHFileOperationEx.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x180305678 (-_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x1803058D0 (-_ClearDirtyFlags@CSummaryPage@@AEAAXXZ.c)
 *     DataObj_GetFolderIDList @ 0x1804E6298 (DataObj_GetFolderIDList.c)
 */

__int64 __fastcall CSummaryPage::_Save(CSummaryPage *this, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  LPCVOID v7; // rsi
  LPCVOID dwItem1; // [rsp+40h] [rbp-28h] BYREF
  LPARAM lParam; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &DetailsPropertyPage_Save_Start, a3);
  if ( (unsigned int)SendMessageW(*((HWND *)this + 11), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 456LL))(lParam);
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  v4 = 0;
  if ( (int)CSummaryPage::_BuildPropertyChangeArray((HWND *)this, (struct IPropertyChangeArray **)&dwItem1) >= 0 )
  {
    EnableWindow(*((HWND *)this + 4), 0);
    v7 = dwItem1;
    v4 = SHFileOperationEx(
           6u,
           *((_QWORD *)this + 8),
           (const struct _GUID *)dwItem1,
           0LL,
           0x40u,
           *((HWND *)this + 4),
           0LL);
    EnableWindow(*((HWND *)this + 4), 1);
    if ( v4 >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), &v11) >= 0
        && v11 > 0x64
        && (int)DataObj_GetFolderIDList(*((_QWORD *)this + 6), &dwItem1) >= 0 )
      {
        SHChangeNotify(4096, 0x1000u, dwItem1, 0LL);
        CoTaskMemFree((LPVOID)dwItem1);
      }
      CSummaryPage::_ClearDirtyFlags((HWND *)this);
    }
    (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, &DetailsPropertyPage_Save_Stop, v6);
  return (unsigned int)v4;
}
