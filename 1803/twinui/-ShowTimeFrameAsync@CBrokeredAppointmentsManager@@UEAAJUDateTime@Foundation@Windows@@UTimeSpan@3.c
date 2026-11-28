/*
 * XREFs of ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x1800CDA90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDelegate@Internal@3@VCNoResult@63@VComTaskPoolHandler@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAUIAsyncAction@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@@Z @ 0x1800C6A54 (--$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDeleg.c)
 *     Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_89e344e629c2e847f9f4afd989ccabd0____Windows::Internal::CNoResult_ @ 0x1800C6D60 (Windows--Internal--MakeOpLambda_Windows--Internal--CCallAsyncLambda__lambda_89e344e629c2e847f9f4.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1800CE8B8 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803CA2D8 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowTimeFrameAsync(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int CallingApplicationWindowAndVerifyVisibility; // esi
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int16 **v11; // rdx
  __int128 v13; // [rsp+30h] [rbp-39h] BYREF
  __int64 v14; // [rsp+40h] [rbp-29h]
  unsigned __int16 *v15; // [rsp+48h] [rbp-21h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h]
  __int64 v17; // [rsp+58h] [rbp-11h]
  char v18; // [rsp+60h] [rbp-9h]
  _QWORD v19[2]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v20[3]; // [rsp+78h] [rbp+Fh] BYREF
  char v21; // [rsp+90h] [rbp+27h]
  HWND v22; // [rsp+98h] [rbp+2Fh]
  HWND v23; // [rsp+E8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v23,
                                                  &v15);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    v20[1] = v16;
    v20[2] = v17;
    v20[0] = v15;
    v22 = v23;
    v19[0] = a2;
    v19[1] = a3;
    v15 = 0LL;
    v17 = 0LL;
    v16 = 0LL;
    v21 = 0;
    v18 = 1;
    LODWORD(v13) = 1;
    *(_QWORD *)((char *)&v13 + 4) = 4LL;
    v8 = Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_89e344e629c2e847f9f4afd989ccabd0____Windows::Internal::CNoResult_((__int64)v19);
    CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                                                    a4,
                                                    (__int64)&v13,
                                                    v9,
                                                    v10,
                                                    (void (__fastcall ***)(_QWORD, __int64))v8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  v13 = 0uLL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  *((_QWORD *)&v13 + 1) = -1LL;
  v14 = -1LL;
  if ( (int)CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)&v13, v11) >= 0 )
    WinSqmSetString(0LL, 11613LL, v13);
  WinSqmIncrementDWORD(0LL, 11614LL, 1LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
