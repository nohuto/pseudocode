/*
 * XREFs of ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18024C500
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180244820 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180046B90 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeTabletMode(__int64 a1, int a2)
{
  IUnknown **v3; // rax
  HRESULT v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  _BOOL8 v8; // rdx
  int v9; // edi
  void *v10; // rcx
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  BOOL v14; // [rsp+50h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF

  ppvOut = 0LL;
  v3 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1, v12);
  v4 = IUnknown_QueryService(
         *v3,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  if ( v4 < 0 )
  {
    v5 = (unsigned int)v4;
    v6 = 1062LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v5);
    goto LABEL_14;
  }
  v7 = (*(__int64 (__fastcall **)(void *, BOOL *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v14);
  v4 = v7;
  if ( v7 < 0 )
  {
    v6 = 1065LL;
LABEL_11:
    v5 = (unsigned int)v7;
    goto LABEL_12;
  }
  v8 = !v14;
  v14 = !v14;
  v9 = a2 - 47;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, _BOOL8, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, v8, 3LL);
      v4 = v7;
      if ( v7 < 0 )
      {
        v6 = 1075LL;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut);
    v4 = v7;
    if ( v7 < 0 )
    {
      v6 = 1071LL;
      goto LABEL_11;
    }
  }
  v4 = 0;
LABEL_14:
  v10 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v4;
}
