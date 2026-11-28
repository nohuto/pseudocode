/*
 * XREFs of ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x180553B68
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18002AD70 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800297E4 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AEAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z @ 0x1805539C0 (--$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        unsigned int a8,
        int a9)
{
  int v10; // edi
  LPVOID v13; // rax
  const struct _TlgProvider_t *v14; // rbx
  void **v15; // rax
  const WCHAR *v16; // rdx
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-CCh] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  char pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  int *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  int *v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  int *v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  __int64 *v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  char *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  char *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  int *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  unsigned __int16 *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  __int64 v43; // [rsp+110h] [rbp+10h]
  int v44; // [rsp+118h] [rbp+18h]
  int v45; // [rsp+11Ch] [rbp+1Ch]
  unsigned __int16 *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  __int64 v48; // [rsp+130h] [rbp+30h]
  int v49; // [rsp+138h] [rbp+38h]
  int v50; // [rsp+13Ch] [rbp+3Ch]
  char v51[16]; // [rsp+140h] [rbp+40h] BYREF
  int v52; // [rsp+1A8h] [rbp+A8h] BYREF

  v52 = a4;
  v10 = a9;
  v23 = a5;
  v22 = a4;
  v13 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
          a1,
          (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
  v14 = (const struct _TlgProvider_t *)*((_QWORD *)v13 + 1);
  if ( *(_DWORD *)v14 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v13 + 1), 0x400000000000uLL) )
  {
    v25 = &v17;
    v18 = a8;
    v27 = (int *)&v18;
    v19 = (a8 >> 1) & 1;
    v20 = (a8 >> 2) & 1;
    v29 = &v19;
    v31 = &v20;
    v33 = &v23;
    v35 = &a6;
    v37 = &a7;
    v39 = &v52;
    v41 = &v22;
    v44 = 24 * v22;
    v46 = &v22;
    v49 = 20 * v22;
    v17 = v10;
    v26 = 4LL;
    v28 = 4LL;
    v30 = 4LL;
    v32 = 4LL;
    v34 = 8LL;
    v36 = 4LL;
    v38 = 4LL;
    v40 = 4LL;
    v42 = 2LL;
    v43 = a2;
    v45 = 0;
    v47 = 2LL;
    v48 = a3;
    v50 = 0;
    v15 = GetStringMappingForSingularEnum<enum GridChangeReason,_unnamed_type_g_reasonMapping_ const [11]>(&pv, v10);
    v16 = &pszStart;
    if ( *v15 )
      v16 = (const WCHAR *)*v15;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v16);
    TlgWrite(v14, &unk_1805F08C8, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0xFu, (EVENT_DATA_DESCRIPTOR *)pData);
    if ( pv )
      CoTaskMemFree(pv);
  }
}
