/*
 * XREFs of ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18045D608
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045D100 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x1801F0E50 (SHLoadLibraryFromItem.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x18045B04C (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x18045BD64 (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x18045C5FC (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x18045E328 (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180463560 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180463590 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x1804636C4 (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x180463700 (-SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x180464164 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 */

__int64 __fastcall CLibraryPropHandler::_OnApply(CLibraryPropHandler *this)
{
  int ResultsFolderInfo; // ebx
  __int64 v3; // rcx
  CManageLibraryTaskBase *v4; // rsi
  HWND DlgItem; // r14
  HWND v6; // r14
  int v7; // eax
  __int64 v8; // r14
  _QWORD *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  HINSTANCE v13; // rcx
  UINT fuStyle; // [rsp+20h] [rbp-E0h]
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  CManageLibraryTaskBase *v18; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItemArray *v20; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR cText[264]; // [rsp+60h] [rbp-A0h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McTemplateU0((__int64)this, &PerfTrack_LibraryLocation_AddedToLib_Start);
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          this,
                          (unsigned int *)&v17,
                          (unsigned int *)&v16,
                          &v20);
    if ( ResultsFolderInfo >= 0 )
    {
      if ( (int)CSaveLocationsTask::s_CreateInstance(*((_QWORD *)this + 53), *((_QWORD *)this + 41), 5LL, &v18) >= 0 )
      {
        v4 = v18;
        if ( *((_DWORD *)this + 249) )
        {
          *((_DWORD *)v18 + 14) |= 0x10u;
          ResultsFolderInfo = 0;
        }
        DlgItem = GetDlgItem(*((HWND *)this + 53), 34662);
        if ( IsWindowEnabled(DlgItem) )
        {
          *((_DWORD *)v4 + 18) = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
          *((_DWORD *)v4 + 14) |= 4u;
          ResultsFolderInfo = 0;
        }
        v6 = GetDlgItem(*((HWND *)this + 53), 34668);
        if ( IsWindowEnabled(v6) )
        {
          v7 = SendMessageW(v6, 0x147u, 0LL, 0LL);
          if ( v7 > -1 )
          {
            v8 = v7;
            if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 40) + 104LL))(
                   *((_QWORD *)this + 40),
                   v21) < 0 )
              goto LABEL_16;
            v9 = (_QWORD *)*((_QWORD *)&unk_1805F7FE0 + 2 * v8 + 1);
            v10 = v21[0] - *v9;
            if ( v21[0] == *v9 )
              v10 = v21[1] - v9[1];
            if ( v10 )
            {
LABEL_16:
              _mm_lfence();
              v4 = v18;
              *(_OWORD *)((char *)v18 + 76) = *(_OWORD *)*((_QWORD *)&unk_1805F7FE0 + 2 * v8 + 1);
              *((_DWORD *)v4 + 14) |= 2u;
              ResultsFolderInfo = 0;
            }
          }
        }
        if ( *((_DWORD *)this + 248) )
          ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v4, v20, v17, v16);
        if ( ResultsFolderInfo >= 0 )
        {
          if ( *((_DWORD *)this + 247) )
          {
            v11 = CSaveLocationsTask::SetLibraryIcon(v4, (const unsigned __int16 *)this + 232, *((_DWORD *)this + 246));
            *((_DWORD *)this + 247) = 0;
            ResultsFolderInfo = v11;
          }
          if ( ResultsFolderInfo >= 0 )
          {
            ResultsFolderInfo = CManageLibraryTaskBase::RunTask(v4);
            if ( ResultsFolderInfo >= 0 )
            {
              v12 = SHLoadLibraryFromItem(
                      *((_QWORD *)this + 41),
                      0,
                      (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
                      &punk);
              ResultsFolderInfo = v12;
              if ( v12 < 0 )
              {
                if ( v12 == -2147023673
                  && (int)LoadCustomMessageForItem(v13, *((struct IShellItem **)this + 41), 0, 0x8782u, fuStyle, cText) >= 0 )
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
        CManageLibraryTaskBase::Release(v4);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v20->lpVtbl->Release)(v20);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McTemplateU0(v3, &PerfTrack_LibraryLocation_AddedToLib_Stop);
  }
  return (unsigned int)ResultsFolderInfo;
}
