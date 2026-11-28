/*
 * XREFs of ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804F29FC
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804F24FC (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x180006230 (IPropertyStore_GetString.c)
 *     ShellConstructMessageStringW @ 0x18000F954 (ShellConstructMessageStringW.c)
 *     LoadImageRes @ 0x180013990 (LoadImageRes.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800B77A8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     LoadIconWithScaleDown @ 0x1800C98CC (LoadIconWithScaleDown.c)
 *     SHActivateContext @ 0x1800CACD0 (SHActivateContext.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     TaskDialogIndirect @ 0x18055A9DC (TaskDialogIndirect.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CExecuteOpenSearchDescription::_ShowInstallDialog(
        CExecuteOpenSearchDescription *this,
        const unsigned __int16 *a2,
        struct ILocationDescription *a3)
{
  signed int String; // ebx
  WCHAR *v5; // rdi
  int SystemMetrics; // ebx
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  void *v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-C8h] BYREF
  HICON phico; // [rsp+40h] [rbp-C0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+50h] [rbp-B0h] BYREF
  int pnButton; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR *v17; // [rsp+F8h] [rbp-8h]
  __int64 v18; // [rsp+100h] [rbp+0h] BYREF
  ULONG_PTR ulCookie; // [rsp+108h] [rbp+8h] BYREF
  int v20; // [rsp+110h] [rbp+10h] BYREF
  __int64 v21; // [rsp+114h] [rbp+14h]

  v18 = 0LL;
  String = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a3 + 176LL))(
             a3,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v18);
  if ( String >= 0 )
  {
    pv = 0LL;
    String = IPropertyStore_GetString(v18, (__int64)&PKEY_Search_ProviderWebDomain, (PWSTR *)&pv);
    if ( String >= 0 )
    {
      v17 = 0LL;
      v5 = (WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 50098LL, a2, pv);
      v17 = 0LL;
      CTContainer_PolicyLocalMem::DestroyMem(0LL);
      v17 = v5;
      if ( v5 )
      {
        v20 = 1;
        v21 = 50103LL;
        pTaskConfig.cbSize = 160;
        memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v20;
        pTaskConfig.cButtons = 1;
        pTaskConfig.dwFlags = 14;
        pTaskConfig.dwCommonButtons = 8;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.pszWindowTitle = (PCWSTR)50096;
        pTaskConfig.pszMainInstruction = (PCWSTR)50097;
        pTaskConfig.pszContent = v5;
        hIcon = 0LL;
        phico = 0LL;
        if ( (unsigned int)LoadImageRes() )
        {
          SystemMetrics = GetSystemMetrics(12);
          v7 = GetSystemMetrics(11);
          LoadIconWithScaleDown(g_hinstImageRes, (PCWSTR)0x401, v7, SystemMetrics, &hIcon);
          v8 = GetSystemMetrics(50);
          v9 = GetSystemMetrics(49);
          LoadIconWithScaleDown(g_hinstImageRes, (PCWSTR)0x68, v9, v8, &phico);
          pTaskConfig.hMainIcon = hIcon;
          pTaskConfig.hFooterIcon = phico;
        }
        pTaskConfig.pszFooter = (PCWSTR)50099;
        pTaskConfig.cxWidth = 180;
        ulCookie = 0LL;
        SHActivateContext(&ulCookie);
        pnButton = 0;
        String = TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
        if ( String >= 0 )
          String = pnButton != 1 ? 0x800704C7 : 0;
        if ( ulCookie )
          DeactivateActCtx(0, ulCookie);
        if ( hIcon )
          DestroyIcon(hIcon);
        if ( phico )
          DestroyIcon(phico);
      }
      else
      {
        String = -2147024882;
      }
      v17 = 0LL;
      CTContainer_PolicyLocalMem::DestroyMem(v5);
    }
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
  return (unsigned int)String;
}
