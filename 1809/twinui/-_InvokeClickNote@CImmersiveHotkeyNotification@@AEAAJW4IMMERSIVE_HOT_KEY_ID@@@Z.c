/*
 * XREFs of ?_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180245794
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180244820 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180046B90 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeClickNote(__int64 a1, int a2)
{
  IUnknown **v4; // rax
  HRESULT v5; // ebx
  __int64 (**v6)(void); // rax
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1, &v12);
  v5 = IUnknown_QueryService(
         *v4,
         &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
         &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
         &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (***)(void))ppvOut;
    if ( a2 == 35 )
    {
      v7 = v6[5]();
      if ( v7 < 0 )
      {
        v8 = 1159LL;
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)(unsigned int)v7);
      }
    }
    else if ( a2 == 36 )
    {
      v7 = v6[3]();
      if ( v7 < 0 )
      {
        v8 = 1163LL;
        goto LABEL_11;
      }
    }
    else
    {
      v7 = v6[6]();
      if ( v7 < 0 )
      {
        v8 = 1168LL;
        goto LABEL_11;
      }
    }
    v5 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x483,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v5);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
