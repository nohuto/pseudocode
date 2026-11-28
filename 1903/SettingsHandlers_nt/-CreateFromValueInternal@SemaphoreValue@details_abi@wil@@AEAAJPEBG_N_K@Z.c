/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180010DF0
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x18001E410 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x1800349DC (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?create@?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18001E718 (-create@-$semaphore_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180036B68 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  _WORD *v6; // rax
  signed __int64 v7; // r8
  __int64 v8; // rdx
  __int16 v9; // cx
  __int64 v10; // rcx
  _WORD *v11; // rax
  char *v12; // rdx
  __int64 v13; // rax
  signed __int64 v14; // r9
  __int16 v15; // r8
  unsigned int v16; // ebp
  unsigned __int64 v17; // rdi
  unsigned int v18; // r10d
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rcx
  _WORD *v23; // rax
  char *v24; // rax
  signed __int64 v25; // r8
  __int16 v26; // dx
  int v27; // eax
  unsigned int v28; // ebx
  __int64 v30; // rsi
  int v31; // [rsp+20h] [rbp-258h]
  _WORD v32[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::FailFastImmediate_Unexpected(this);
  v6 = v32;
  v7 = a2 - (char *)v32;
  v8 = 260LL;
  while ( v8 != -2147483386 )
  {
    v9 = *(_WORD *)((char *)v6 + v7);
    if ( !v9 )
      break;
    *v6++ = v9;
    if ( !--v8 )
    {
      --v6;
      break;
    }
  }
  *v6 = 0;
  v10 = 260LL;
  v11 = v32;
  while ( *v11 )
  {
    ++v11;
    if ( !--v10 )
    {
      v30 = 2147483646LL;
      goto LABEL_17;
    }
  }
  v30 = 2147483646LL;
  v12 = (char *)&v32[260 - v10];
  v13 = 2147483646LL;
  v14 = (char *)L"_p0" - v12;
  while ( v13 )
  {
    v15 = *(_WORD *)&v12[v14];
    if ( !v15 )
      break;
    *(_WORD *)v12 = v15;
    --v13;
    v12 += 2;
    if ( !--v10 )
    {
      v12 -= 2;
      break;
    }
  }
  *(_WORD *)v12 = 0;
LABEL_17:
  v16 = 1;
  v17 = a4 >> 31;
  v18 = a4 & 0x7FFFFFFF;
  if ( v18 )
    v19 = v18;
  else
    v19 = 1LL;
  v20 = wil::semaphore_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          this,
          v18,
          v19,
          v32);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x7C, (unsigned int)"wil", (const char *)(unsigned int)v20, v31);
    return v21;
  }
  else
  {
    v22 = 260LL;
    v23 = v32;
    while ( *v23 )
    {
      ++v23;
      if ( !--v22 )
        goto LABEL_30;
    }
    v24 = (char *)&v32[260 - v22];
    v25 = (char *)L"h" - v24;
    while ( v30 )
    {
      v26 = *(_WORD *)&v24[v25];
      if ( !v26 )
        break;
      *(_WORD *)v24 = v26;
      --v30;
      v24 += 2;
      if ( !--v22 )
      {
        v24 -= 2;
        break;
      }
    }
    *(_WORD *)v24 = 0;
LABEL_30:
    if ( (_DWORD)v17 )
      v16 = v17;
    v27 = wil::semaphore_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
            (char *)this + 8,
            (unsigned int)v17,
            v16,
            v32);
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x80,
        (unsigned int)"wil",
        (const char *)(unsigned int)v27,
        v31);
      return v28;
    }
    else
    {
      return 0LL;
    }
  }
}
