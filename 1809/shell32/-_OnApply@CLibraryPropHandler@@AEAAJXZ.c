/*
 * XREFs of ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x1804D10D8
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804D0B64 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x18023A264 (SHLoadLibraryFromItem.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x1804CE8D4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x1804CF67C (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x1804CFFE8 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804D1EEC (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804D76A8 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804D76E0 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x1804D7820 (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x1804D7860 (-SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1804D8330 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 */

__int64 __fastcall CLibraryPropHandler::_OnApply(CLibraryPropHandler *this, __int64 a2, __int64 a3)
{
  int ResultsFolderInfo; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  CManageLibraryTaskBase *v7; // rsi
  HWND DlgItem; // r14
  HWND v9; // r14
  int v10; // eax
  __int64 v11; // r14
  _QWORD *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  HINSTANCE v16; // rcx
  UINT fuStyle; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  CManageLibraryTaskBase *v21; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItemArray *v23; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR cText[264]; // [rsp+60h] [rbp-A0h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McTemplateU0((__int64)this, (__int64)&PerfTrack_LibraryLocation_AddedToLib_Start, a3);
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          this,
                          (unsigned int *)&v20,
                          (unsigned int *)&v19,
                          &v23);
    if ( ResultsFolderInfo >= 0 )
    {
      if ( (int)CSaveLocationsTask::s_CreateInstance(*((_QWORD *)this + 53), *((_QWORD *)this + 41), 5LL, &v21) >= 0 )
      {
        v7 = v21;
        if ( *((_DWORD *)this + 249) )
        {
          *((_DWORD *)v21 + 14) |= 0x10u;
          ResultsFolderInfo = 0;
        }
        DlgItem = GetDlgItem(*((HWND *)this + 53), 34662);
        if ( IsWindowEnabled(DlgItem) )
        {
          *((_DWORD *)v7 + 18) = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
          *((_DWORD *)v7 + 14) |= 4u;
          ResultsFolderInfo = 0;
        }
        v9 = GetDlgItem(*((HWND *)this + 53), 34668);
        if ( IsWindowEnabled(v9) )
        {
          v10 = SendMessageW(v9, 0x147u, 0LL, 0LL);
          if ( v10 > -1 )
          {
            v11 = v10;
            if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 40) + 104LL))(
                   *((_QWORD *)this + 40),
                   v24) < 0 )
              goto LABEL_16;
            v12 = (_QWORD *)*((_QWORD *)&unk_180677010 + 2 * v11 + 1);
            v13 = v24[0] - *v12;
            if ( v24[0] == *v12 )
              v13 = v24[1] - v12[1];
            if ( v13 )
            {
LABEL_16:
              _mm_lfence();
              v7 = v21;
              *(_OWORD *)((char *)v21 + 76) = *(_OWORD *)*((_QWORD *)&unk_180677010 + 2 * v11 + 1);
              *((_DWORD *)v7 + 14) |= 2u;
              ResultsFolderInfo = 0;
            }
          }
        }
        if ( *((_DWORD *)this + 248) )
          ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v7, v23, v20, v19);
        if ( ResultsFolderInfo >= 0 )
        {
          if ( *((_DWORD *)this + 247) )
          {
            v14 = CSaveLocationsTask::SetLibraryIcon(v7, (const unsigned __int16 *)this + 232, *((_DWORD *)this + 246));
            *((_DWORD *)this + 247) = 0;
            ResultsFolderInfo = v14;
          }
          if ( ResultsFolderInfo >= 0 )
          {
            ResultsFolderInfo = CManageLibraryTaskBase::RunTask(v7);
            if ( ResultsFolderInfo >= 0 )
            {
              v15 = SHLoadLibraryFromItem(
                      *((_QWORD *)this + 41),
                      0,
                      (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
                      &punk);
              ResultsFolderInfo = v15;
              if ( v15 < 0 )
              {
                if ( v15 == -2147023673
                  && (int)LoadCustomMessageForItem(v16, *((struct IShellItem **)this + 41), 0, 0x8782u, fuStyle, cText) >= 0 )
                {
                  ShellMessageBoxW(g_hinst, *((HWND *)this + 53), cText, (LPCWSTR)0x8772, 0x30u);
                }
              }
              else
              {
                IUnknown_Set((IUnknown **)this + 40, punk);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                *((_DWORD *)this + 10) = 0;
                *((_DWORD *)this + 249) = 0;
                *((_DWORD *)this + 248) = 0;
                CManageLibraryLocationBase::_ReportSQMEvents(this);
                CLibraryPropHandler::_CalculateSize(this);
              }
            }
          }
        }
        CManageLibraryTaskBase::Release(v7);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->Release)(v23);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McTemplateU0(v5, (__int64)&PerfTrack_LibraryLocation_AddedToLib_Stop, v6);
  }
  return (unsigned int)ResultsFolderInfo;
}
