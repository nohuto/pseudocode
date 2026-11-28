/*
 * XREFs of ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804D18D0
 * Callers:
 *     ?OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1804005B0 (-OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x180400700 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x1804CE8D4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x1804CFFE8 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804D1EEC (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804D76A8 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804D76E0 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x1804D7860 (-SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1804D8330 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_OnOK(struct IShellItem **this, __int64 a2, __int64 a3)
{
  int ResultsFolderInfo; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rax
  CManageLibraryTaskBase *v9; // rbx
  int v10; // eax
  HINSTANCE v11; // rcx
  HWND v12; // rax
  UINT fuStyle; // [rsp+20h] [rbp-258h]
  int v15; // [rsp+30h] [rbp-248h] BYREF
  int v16; // [rsp+34h] [rbp-244h] BYREF
  CManageLibraryTaskBase *v17; // [rsp+38h] [rbp-240h] BYREF
  struct IShellItemArray *v18; // [rsp+40h] [rbp-238h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-228h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McTemplateU0((__int64)this, (__int64)&PerfTrack_LibraryLocation_AddedToLib_Start, a3);
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          (CManageLibraryLocationBase *)this,
                          (unsigned int *)&v16,
                          (unsigned int *)&v15,
                          &v18);
    if ( ResultsFolderInfo >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IShellItem **))(*this)[15].lpVtbl)(this);
      v8 = ((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
      if ( (int)CSaveLocationsTask::s_CreateInstance(v8, this[41], v7, &v17) >= 0 )
      {
        v9 = v17;
        ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v17, v18, v16, v15);
        if ( ResultsFolderInfo >= 0 )
        {
          v10 = CManageLibraryTaskBase::RunTask(v9);
          ResultsFolderInfo = v10;
          if ( v10 < 0 )
          {
            if ( v10 == -2147023673 && (int)LoadCustomMessageForItem(v11, this[41], 0, 0x8782u, fuStyle, cText) >= 0 )
            {
              v12 = (HWND)((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
              ShellMessageBoxW(g_hinst, v12, cText, (LPCWSTR)0x8772, 0x30u);
            }
          }
          else
          {
            *((_DWORD *)this + 10) = 0;
            CManageLibraryLocationBase::_ReportSQMEvents((CManageLibraryLocationBase *)this);
          }
        }
        CManageLibraryTaskBase::Release(v9);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v18->lpVtbl->Release)(v18);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McTemplateU0(v5, (__int64)&PerfTrack_LibraryLocation_AddedToLib_Stop, v6);
  }
  return (unsigned int)ResultsFolderInfo;
}
