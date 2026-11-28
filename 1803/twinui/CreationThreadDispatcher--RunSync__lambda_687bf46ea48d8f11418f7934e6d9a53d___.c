/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x1803333AC
 * Callers:
 *     ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x180333C70 (-Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z.c)
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x180018A50 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18001A65C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     CreateAsyncCallbackWithLambda__lambda_2622211481a6421fda128fef999f1403___ @ 0x180333200 (CreateAsyncCallbackWithLambda__lambda_2622211481a6421fda128fef999f1403___.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___(
        __int64 a1,
        _OWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  int v9[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((Microsoft::WRL::AgileRef *)(a1 + 48), &v11);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *(_OWORD *)v9 = *a2;
    CreateAsyncCallbackWithLambda__lambda_2622211481a6421fda128fef999f1403_(&v12, (__int128 *)v9);
    if ( v12 )
    {
      v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v11 + 24LL))(v11);
      v4 = v7;
      if ( v7 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v12);
        goto LABEL_9;
      }
      v6 = (unsigned int)v7;
      v5 = 80LL;
    }
    else
    {
      v4 = -2147024882;
      v5 = 79LL;
      v6 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
      (const char *)v6);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    72LL,
    (__int64)"internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
    (const char *)(unsigned int)v3);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v4;
}
