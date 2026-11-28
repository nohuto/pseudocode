/*
 * XREFs of ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x180361CD8
 * Callers:
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x180361BB0 (-ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x180361ED4 (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x180361FD4 (-ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1800F4928 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1800F4928.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1800F4C74 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1800F5250 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1800F52BC (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1800F5328 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z @ 0x180361790 (-CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowDialog(const WCHAR *a1, UINT uID, HWND *a3, __int64 a4, __int64 *a5)
{
  UINT v7; // r14d
  int v8; // edi
  __int64 v9; // rdx
  __int64 v11; // rdx
  int v12; // ebx
  enum tagCOWAIT_FLAGS v13; // edx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  HWND v15; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR v16[56]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v17[56]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[256]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v7 = (unsigned int)a3;
  v8 = StorePopup::CreateWindowsToHostDialog((StorePopup *)&_ImageBase, &v15, a3);
  if ( v8 < 0 )
  {
    v9 = 95LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v14 = 1;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         a5,
         &v15,
         (unsigned int *)&v14);
  if ( v8 < 0 )
  {
    v9 = 98LL;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::SetTitle((CMessageDialogHelper *)*a5, a1);
  if ( v8 < 0 )
  {
    v9 = 100LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 256) - 1) > 0xFF )
  {
    v11 = 103LL;
LABEL_10:
    v12 = -2147024774;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  v8 = CMessageDialogHelper::SetContent((CMessageDialogHelper *)*a5, Buffer);
  if ( v8 < 0 )
  {
    v9 = 106LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3474u, v16, 56) - 1) > 0x37 )
  {
    v11 = 109LL;
    goto LABEL_10;
  }
  v8 = CMessageDialogHelper::AddButton(*a5, 0x3474u, (const unsigned __int16 *)v16, 2);
  if ( v8 < 0 )
  {
    v9 = 110LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v7, v17, 56) - 1) > 0x37 )
  {
    v11 = 113LL;
    goto LABEL_10;
  }
  v8 = CMessageDialogHelper::AddButton(*a5, v7, (const unsigned __int16 *)v17, 1);
  if ( v8 < 0 )
  {
    v9 = 114LL;
    goto LABEL_3;
  }
  v12 = CMessageDialogHelper::ShowMessageDialogAndWait((CMessageDialogHelper *)*a5, v13);
  if ( v12 < 0 )
  {
    v11 = 116LL;
    goto LABEL_11;
  }
  return 0LL;
}
