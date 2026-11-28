/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x140007EA0
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x140007C24 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x14004ADD8 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400081D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140049E00 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x14004C288 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14004C31C (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x14004CD70 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details **this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v6; // rcx
  WCHAR *v7; // rax
  WCHAR *v8; // rax
  __int64 v9; // rdx
  char *v10; // r9
  WCHAR v11; // r8
  LONG v12; // r12d
  unsigned __int64 v13; // r15
  LONG v14; // ebx
  LONG v15; // r8d
  wil::details *Semaphore; // rdi
  const char *v17; // r9
  wil::details *v18; // rsi
  __int64 v19; // rcx
  WCHAR *v20; // rax
  WCHAR *v21; // rax
  __int64 v22; // rbp
  __int64 v23; // rcx
  char *v24; // r8
  WCHAR v25; // dx
  wil::details *v26; // rsi
  const char *v27; // r9
  wil::details *v28; // rdi
  DWORD LastError; // ebx
  void *v31; // rdx
  int v32; // eax
  unsigned int v33; // ebx
  DWORD v34; // ebx
  void *v35; // rdx
  int v36; // eax
  unsigned int v37; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-268h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-268h]
  WCHAR Name[264]; // [rsp+30h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected((wil::details::in1diag3 *)this);
  StringCchCopyW((unsigned __int16 *)Name, 0x104uLL, a2);
  v6 = 260LL;
  v7 = Name;
  while ( *v7 )
  {
    ++v7;
    if ( !--v6 )
      goto LABEL_12;
  }
  v8 = &Name[260 - v6];
  v9 = 2147483646LL;
  v10 = (char *)((char *)L"_p0" - (char *)v8);
  while ( v9 )
  {
    v11 = *(WCHAR *)((char *)v8 + (_QWORD)v10);
    if ( !v11 )
      break;
    *v8 = v11;
    --v9;
    ++v8;
    if ( !--v6 )
    {
      --v8;
      break;
    }
  }
  *v8 = 0;
LABEL_12:
  v12 = 1;
  v13 = a4 >> 31;
  v14 = a4 & 0x7FFFFFFF;
  if ( v14 )
    v15 = v14;
  else
    v15 = 1;
  Semaphore = (wil::details *)CreateSemaphoreExW(0LL, v14, v15, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    v18 = *this;
    if ( *this )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v18, v31);
      SetLastError(LastError);
    }
    *this = Semaphore;
  }
  else
  {
    v32 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x15E3,
            (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
            v17);
    v33 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x84,
        (unsigned int)"wil",
        (const char *)(unsigned int)v32,
        dwFlags);
      return v33;
    }
  }
  v19 = 260LL;
  v20 = Name;
  while ( *v20 )
  {
    ++v20;
    if ( !--v19 )
      goto LABEL_28;
  }
  v21 = &Name[260 - v19];
  v22 = v19;
  v23 = 2147483646LL;
  v24 = (char *)((char *)L"h" - (char *)v21);
  while ( v23 )
  {
    v25 = *(WCHAR *)((char *)v21 + (_QWORD)v24);
    if ( !v25 )
      break;
    *v21 = v25;
    --v23;
    ++v21;
    if ( !--v22 )
    {
      --v21;
      break;
    }
  }
  *v21 = 0;
LABEL_28:
  if ( (_DWORD)v13 )
    v12 = v13;
  v26 = (wil::details *)CreateSemaphoreExW(0LL, v13, v12, Name, 0, 0x1F0003u);
  if ( v26 )
  {
    v28 = this[1];
    if ( v28 )
    {
      v34 = GetLastError();
      wil::details::CloseHandle(v28, v35);
      SetLastError(v34);
    }
    this[1] = v26;
    return 0LL;
  }
  v36 = wil::details::in1diag3::Return_GetLastError(
          retaddr,
          (void *)0x15E3,
          (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
          v27);
  v37 = v36;
  if ( v36 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x88,
    (unsigned int)"wil",
    (const char *)(unsigned int)v36,
    dwFlagsa);
  return v37;
}
