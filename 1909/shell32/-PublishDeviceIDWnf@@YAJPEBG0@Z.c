/*
 * XREFs of ?PublishDeviceIDWnf@@YAJPEBG0@Z @ 0x18027098C
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x18026F350 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ??$DevicePlugIn@AEAPEBGAEAPEBGAEAPEBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SAXAEAPEBG00@Z @ 0x18026D4D8 (--$DevicePlugIn@AEAPEBGAEAPEBGAEAPEBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@.c)
 *     ?IsDifferentDevice@@YA_NPEBG00@Z @ 0x18026FDDC (-IsDifferentDevice@@YA_NPEBG00@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x1802713FC (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x180275C98 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

__int64 __fastcall PublishDeviceIDWnf(LPCWCH lpString1, const unsigned __int16 *a2)
{
  __int64 v2; // rsi
  char v5; // r14
  bool v6; // r12
  wil *v7; // rcx
  void *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  char v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  int v16; // eax
  wchar_t *v17; // rbx
  unsigned int v18; // edi
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  wchar_t *v21; // rax
  const WCHAR *v22; // r13
  wchar_t *v23; // rdi
  int v24; // eax
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v28; // [rsp+28h] [rbp-D8h]
  struct _WNF_STATE_NAME v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *Context; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR v32; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t *String[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String1[520]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Buffer[512]; // [rsp+470h] [rbp+370h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8B8h] [rbp+7B8h]

  v2 = -1LL;
  v32 = lpString1;
  v5 = 1;
  v6 = CompareStringOrdinal(lpString1, -1, L"DeviceRemoval", -1, 1) != 2
    && CompareStringOrdinal(lpString1, -1, L"DeviceArrival", -1, 1) == 2;
  LOBYTE(v29.Data[0]) = 0;
  memset_0(String1, 0, 0x402uLL);
  v30 = 0LL;
  v9 = wil::wnf_query_nothrow(
         v7,
         &v29,
         (bool *)String1,
         v8,
         (unsigned __int64)&v30,
         v28,
         *(struct wil::WNF_CHANGE_STAMP_STRUCT **)&v29);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF4,
      (__int64)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( !LOBYTE(v29.Data[0]) || (v12 = 1, v30 <= 2) )
    v12 = 0;
  Context = 0LL;
  String[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)String,
    0LL);
  v15 = -1LL;
  do
    ++v15;
  while ( a2[v15] );
  v16 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a2, v15, bIgnoreCase, (char **)String);
  v17 = String[0];
  v18 = v16;
  if ( v16 < 0 )
  {
    v19 = (unsigned int)v16;
    v20 = 3324LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v20, (__int64)"shell\\shell32\\autoplay.cpp", (const char *)v19);
    goto LABEL_33;
  }
  wcstok_s(String[0], L"#", &Context);
  v21 = wcstok_s(0LL, L"#", &Context);
  v30 = (unsigned __int64)wcstok_s(v21, L"&", &Context);
  v22 = (const WCHAR *)v30;
  v23 = wcstok_s(0LL, L"&", &Context);
  String[0] = v23;
  if ( wcsstr(v22, L"VID") )
  {
    if ( !wcsstr(v23, L"PID") )
    {
      v18 = -2147024809;
      v20 = 3335LL;
LABEL_30:
      v19 = v18;
      goto LABEL_31;
    }
    if ( v6 )
    {
      if ( v12 )
        v5 = IsDifferentDevice(String1, v22, v23);
      if ( v5 )
      {
        MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
          &v32,
          (LPCWSTR *)&v30,
          (LPCWSTR *)String);
        v24 = StringCbPrintfW(Buffer, 0x400uLL, L"%s&%s", v30, String[0]);
        v18 = v24;
        if ( v24 < 0 )
        {
          v19 = (unsigned int)v24;
          v20 = 3344LL;
          goto LABEL_31;
        }
        do
          ++v2;
        while ( Buffer[v2] );
        v25 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, Buffer, 2 * v2 + 2, 0LL);
        v18 = v25 | 0x10000000;
        if ( v25 < 0 )
        {
          v20 = 3345LL;
          goto LABEL_30;
        }
      }
    }
    else if ( v12 )
    {
      if ( !IsDifferentDevice(String1, v22, v23) )
      {
        MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
          &v32,
          (LPCWSTR *)&v30,
          (LPCWSTR *)String);
        v26 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, &pszStart, 2u, 0LL);
        v18 = v26 | 0x10000000;
        if ( v26 < 0 )
        {
          v20 = 3351LL;
          goto LABEL_30;
        }
      }
    }
    v18 = 0;
    goto LABEL_33;
  }
  v18 = -2147024809;
LABEL_33:
  if ( v17 )
    CoTaskMemFree(v17);
  return v18;
}
