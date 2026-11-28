/*
 * XREFs of ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x180146320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A6EA4 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     Windows::Internal::MakeAsyncAction_Microsoft::WRL::AsyncCausalityOptions_&AppointmentsManagerShowTimeFrameAsyncOperationName_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2__Windows::Internal::ComTaskPoolHandler__lambda_0c10a6fddfa48012a5b1989c09db74e4___ @ 0x18013E864 (Windows--Internal--MakeAsyncAction_Microsoft--WRL--AsyncCausalityOptions_-AppointmentsManagerSho.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x180146FCC (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowTimeFrameAsync(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // r14d
  int CallingApplicationWindowAndVerifyVisibility; // esi
  __int64 v8; // r8
  unsigned __int16 **v9; // rdx
  __int128 v11; // [rsp+20h] [rbp-39h] BYREF
  __int64 v12; // [rsp+30h] [rbp-29h]
  unsigned __int16 *v13; // [rsp+38h] [rbp-21h] BYREF
  __int64 v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+48h] [rbp-11h]
  char v16; // [rsp+50h] [rbp-9h]
  _QWORD v17[2]; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v18[3]; // [rsp+68h] [rbp+Fh] BYREF
  char v19; // [rsp+80h] [rbp+27h]
  HWND v20; // [rsp+88h] [rbp+2Fh]
  HWND v21; // [rsp+D8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v4 = (int)a4;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v21,
                                                  &v13);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    v18[1] = v14;
    v18[2] = v15;
    v18[0] = v13;
    v20 = v21;
    v17[0] = a2;
    v17[1] = a3;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    v19 = 0;
    v16 = 1;
    LODWORD(v11) = 1;
    *(_QWORD *)((char *)&v11 + 4) = 4LL;
    CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncAction_Microsoft::WRL::AsyncCausalityOptions__AppointmentsManagerShowTimeFrameAsyncOperationName__GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2__Windows::Internal::ComTaskPoolHandler__lambda_0c10a6fddfa48012a5b1989c09db74e4___(
                                                    (int)&v11,
                                                    v4,
                                                    v8,
                                                    (__int64)v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  v11 = 0uLL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  *((_QWORD *)&v11 + 1) = -1LL;
  v12 = -1LL;
  if ( (int)CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)&v11, v9) >= 0 )
    WinSqmSetString(0LL, 11613LL, v11);
  WinSqmIncrementDWORD(0LL, 11614LL, 1LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
