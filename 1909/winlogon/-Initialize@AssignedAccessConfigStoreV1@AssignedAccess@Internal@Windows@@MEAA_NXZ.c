/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ @ 0x140029110
 * Callers:
 *     <none>
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x140029250 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14004CFAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400607EC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x140060EE8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this)
{
  int v2; // eax
  const char *v3; // r9
  void *v4; // rbx
  __int64 v5; // rcx
  char *v6; // rax
  rsize_t v7; // r14
  char *v8; // rax
  char *v9; // rsi
  void *v10; // rcx
  unsigned __int8 v11; // bl
  int v13[4]; // [rsp+20h] [rbp-B8h]
  char v14[8]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 (__fastcall **v15)(); // [rsp+38h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-98h]
  __int64 (__fastcall ***v17)(); // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  void *Source; // [rsp+E8h] [rbp+10h] BYREF
  const wchar_t *v20; // [rsp+F0h] [rbp+18h] BYREF
  const wchar_t *v21; // [rsp+F8h] [rbp+20h] BYREF

  v21 = L"AssignedAccessConfiguration";
  v20 = L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration";
  Source = 0LL;
  *(_QWORD *)v13 = &v20;
  *(_QWORD *)&v13[2] = &v21;
  v15 = off_140095288;
  v16 = *(_OWORD *)v13;
  v17 = &v15;
  v2 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &Source,
         v14);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
      (const char *)(unsigned int)v2,
      (int)&v20);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Source);
    return 0;
  }
  v4 = Source;
  if ( !Source )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC76,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
      v3);
    __debugbreak();
  }
  v5 = 0x7FFFFFFFLL;
  v6 = (char *)Source;
  do
  {
    if ( !*(_WORD *)v6 )
      break;
    v6 += 2;
    --v5;
  }
  while ( v5 );
  v7 = 2 * ((v6 - (_BYTE *)Source) >> 1);
  v8 = (char *)CoTaskMemAlloc(v7 + 2);
  v9 = v8;
  if ( v8 )
  {
    memcpy_s(v8, v7 + 2, v4, v7);
    *(_WORD *)&v9[v7] = 0;
  }
  if ( !v9 )
    return 0;
  v10 = (void *)*((_QWORD *)this + 1);
  if ( v10 )
    CoTaskMemFree(v10);
  *((_QWORD *)this + 1) = v9;
  v11 = 1;
  *((_QWORD *)this + 3) = -1LL;
  *((_QWORD *)this + 2) = -1LL;
  return v11;
}
