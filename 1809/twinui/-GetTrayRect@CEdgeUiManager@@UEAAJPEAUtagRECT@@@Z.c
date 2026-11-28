/*
 * XREFs of ?GetTrayRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x1801DCF30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803DCC80 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CEdgeUiManager::GetTrayRect(CEdgeUiManager *this, struct tagRECT *a2)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // edi
  __int64 v7; // rdx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  LONG v11; // eax
  LONG v12; // eax
  LONG v13; // eax
  struct tagRECT v14; // [rsp+20h] [rbp-30h]
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( !SetRectEmpty(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E8,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( IsRectEmpty((const RECT *)((char *)this + 140)) )
    return 0LL;
  ppvOut = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(
         *((IUnknown **)this - 15),
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1523LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
    return v6;
  }
  v5 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1524LL;
    goto LABEL_8;
  }
  v8 = *((_DWORD *)this + 112);
  if ( !v8 )
  {
    *(_QWORD *)&v14.left = v16;
    v12 = *((_DWORD *)this + 35);
    goto LABEL_19;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *(_QWORD *)&v14.left = v16;
    v14.right = v17;
    v13 = *((_DWORD *)this + 36);
LABEL_20:
    v14.bottom = v13;
    *a2 = v14;
    goto LABEL_21;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v14.left = *((_DWORD *)this + 37);
    v11 = HIDWORD(v16);
    goto LABEL_15;
  }
  if ( v10 == 1 )
  {
    v14.left = v16;
    v11 = *((_DWORD *)this + 38);
LABEL_15:
    v14.top = v11;
    v12 = v17;
LABEL_19:
    v14.right = v12;
    v13 = HIDWORD(v17);
    goto LABEL_20;
  }
  MicrosoftTelemetryAssertTriggeredNoArgs();
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
