/*
 * XREFs of ??$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAEAH@Z @ 0x180285048
 * Callers:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x180035D14 (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x180076020 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

int __fastcall CloudFilesTelemetry::IconOverlayHandler_CachingOvrlayIndexFailed<unsigned short (&)[39],int &>(
        LPCWSTR pwsz,
        int *a2)
{
  _QWORD *v4; // rax
  int v5; // r10d
  TraceLoggingHProvider v6; // r11
  int v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v4 = wil::details::static_lazy<CloudFileProvider>::get(
         (__int64)pwsz,
         (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v4[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, pwsz);
    v5 = *a2;
    v13 = 0;
    v11 = &v8;
    v8 = v5;
    v12 = 4;
    LODWORD(v4) = TlgWrite(v6, &unk_1805ED8D5, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
