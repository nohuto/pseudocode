/*
 * XREFs of ??$IconOverlayHandlers_StateRepoQueried@_KAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@CloudFilesTelemetry@@SAX$$QEA_KAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803D65DC
 * Callers:
 *     ?GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D9940 (-GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x18007FEFC (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

int __fastcall CloudFilesTelemetry::IconOverlayHandlers_StateRepoQueried<unsigned __int64,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        int *a1,
        const WCHAR **a2)
{
  _QWORD *v4; // rax
  int v5; // eax
  const WCHAR *v6; // rdx
  TraceLoggingHProvider v7; // r10
  UINT32 cData; // r11d
  int v10; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v15[16]; // [rsp+70h] [rbp-28h] BYREF

  v4 = wil::details::static_lazy<CloudFileProvider>::get(
         (__int64)a1,
         (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v4[1] > 5u )
  {
    v5 = *a1;
    v14 = 0;
    v6 = *a2;
    v10 = v5;
    v12 = &v10;
    v13 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v6);
    LODWORD(v4) = TlgWrite(v7, &unk_1805EDA0E, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
