/*
 * XREFs of ?PublishDeviceIDWnf@@YAJ_NPEBG@Z @ 0x18022340C
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180227AC0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?IsDifferentDevice@@YA_NPEBG00@Z @ 0x180222914 (-IsDifferentDevice@@YA_NPEBG00@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x180223D30 (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1802280B8 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

__int64 __fastcall PublishDeviceIDWnf(char a1, const unsigned __int16 *a2)
{
  wil *v4; // rcx
  void *v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  char v9; // r15
  char v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  unsigned __int64 v14; // r9
  int v15; // eax
  wchar_t *v16; // rbx
  unsigned int v17; // edi
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  wchar_t *v20; // rax
  wchar_t *v21; // r12
  wchar_t *v22; // rdi
  int v23; // eax
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  void *ExplicitScope; // [rsp+28h] [rbp-E0h]
  unsigned __int64 *v27; // [rsp+30h] [rbp-D8h]
  struct _WNF_STATE_NAME v28; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t *Context; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *String[2]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR String1[520]; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t Buffer[512]; // [rsp+468h] [rbp+360h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8A0h] [rbp+798h]

  LOBYTE(v28.Data[0]) = 0;
  memset_0(String1, 0, 0x402uLL);
  String[0] = 0LL;
  v6 = wil::wnf_query_nothrow(
         v4,
         &v28,
         (bool *)String1,
         v5,
         (unsigned __int64)String,
         v27,
         *(struct wil::WNF_CHANGE_STAMP_STRUCT **)&v28);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE9,
      (__int64)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = 1;
  if ( !LOBYTE(v28.Data[0]) || (v10 = 1, String[0] <= (wchar_t *)2) )
    v10 = 0;
  Context = 0LL;
  String[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)String,
    0LL);
  v13 = -1LL;
  v14 = -1LL;
  do
    ++v14;
  while ( a2[v14] );
  v15 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a2, v14, (__int64)ExplicitScope, (char **)String);
  v16 = String[0];
  v17 = v15;
  if ( v15 >= 0 )
  {
    wcstok_s(String[0], L"#", &Context);
    v20 = wcstok_s(0LL, L"#", &Context);
    v21 = wcstok_s(v20, L"&", &Context);
    v22 = wcstok_s(0LL, L"&", &Context);
    if ( wcsstr(v21, L"VID") )
    {
      if ( wcsstr(v22, L"PID") )
      {
        if ( a1 )
        {
          if ( v10 )
            v9 = IsDifferentDevice(String1, v21, v22);
          if ( v9 )
          {
            v23 = StringCbPrintfW(Buffer, 0x400uLL, L"%s&%s", v21, v22);
            v17 = v23;
            if ( v23 < 0 )
            {
              v18 = (unsigned int)v23;
              v19 = 3331LL;
              goto LABEL_29;
            }
            do
              ++v13;
            while ( Buffer[v13] );
            v24 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, Buffer, 2 * v13 + 2, 0LL);
            v17 = v24 | 0x10000000;
            if ( v24 < 0 )
            {
              v19 = 3332LL;
              goto LABEL_28;
            }
          }
        }
        else if ( v10 )
        {
          if ( !IsDifferentDevice(String1, v21, v22) )
          {
            v25 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, &pszStart, 2u, 0LL);
            v17 = v25 | 0x10000000;
            if ( v25 < 0 )
            {
              v19 = 3337LL;
              goto LABEL_28;
            }
          }
        }
        v17 = 0;
        goto LABEL_31;
      }
      v19 = 3323LL;
    }
    else
    {
      v19 = 3322LL;
    }
    v17 = -2147024809;
LABEL_28:
    v18 = v17;
    goto LABEL_29;
  }
  v18 = (unsigned int)v15;
  v19 = 3313LL;
LABEL_29:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v19, (__int64)"shell\\shell32\\autoplay.cpp", (const char *)v18);
LABEL_31:
  if ( v16 )
    CoTaskMemFree(v16);
  return v17;
}
