/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEB_W_N_K@Z @ 0x180002F10
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEB_W$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180002D90 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEB_W$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x18003C63C (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18003BEC0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18003F478 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003F488 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        const wchar_t *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  WCHAR *v6; // rax
  signed __int64 v7; // r8
  __int64 v8; // rdx
  WCHAR v9; // cx
  __int64 v10; // rcx
  WCHAR *v11; // rax
  WCHAR *v12; // rdx
  __int64 v13; // rax
  char *v14; // r9
  WCHAR v15; // r8
  LONG v16; // r15d
  unsigned __int64 v17; // r14
  LONG v18; // r10d
  LONG v19; // r8d
  wil::details *v20; // rcx
  HANDLE Semaphore; // rbx
  void *v22; // rdi
  __int64 v23; // rcx
  WCHAR *v24; // rax
  WCHAR *v25; // rax
  char *v26; // r8
  WCHAR v27; // dx
  wil::details *v28; // rcx
  HANDLE v29; // rdi
  void *v30; // rbx
  __int64 v32; // rbp
  DWORD LastError; // esi
  const char *v34; // r9
  int LastErrorFailHr; // eax
  unsigned int v36; // ebx
  DWORD v37; // esi
  const char *v38; // r9
  int v39; // eax
  unsigned int v40; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-268h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-268h]
  WCHAR Name[264]; // [rsp+30h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  v6 = Name;
  v7 = (char *)a2 - (char *)Name;
  v8 = 260LL;
  while ( v8 != -2147483386 )
  {
    v9 = *(WCHAR *)((char *)v6 + v7);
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
  v11 = Name;
  while ( *v11 )
  {
    ++v11;
    if ( !--v10 )
    {
      v32 = 2147483646LL;
      goto LABEL_17;
    }
  }
  v32 = 2147483646LL;
  v12 = &Name[260 - v10];
  v13 = 2147483646LL;
  v14 = (char *)((char *)L"_p0" - (char *)v12);
  while ( v13 )
  {
    v15 = *(WCHAR *)((char *)v12 + (_QWORD)v14);
    if ( !v15 )
      break;
    *v12 = v15;
    --v13;
    ++v12;
    if ( !--v10 )
    {
      --v12;
      break;
    }
  }
  *v12 = 0;
LABEL_17:
  v16 = 1;
  v17 = a4 >> 31;
  v18 = a4 & 0x7FFFFFFF;
  if ( v18 )
    v19 = v18;
  else
    v19 = 1;
  Semaphore = CreateSemaphoreExW(0LL, v18, v19, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    v22 = *(void **)this;
    if ( *(_QWORD *)this )
    {
      LastError = GetLastError();
      if ( !CloseHandle(v22) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x8F0,
          (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v34);
        __debugbreak();
      }
      SetLastError(LastError);
    }
    *(_QWORD *)this = Semaphore;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v20);
    v36 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (unsigned int)"wil",
        (const char *)(unsigned int)LastErrorFailHr,
        dwFlags);
      return v36;
    }
  }
  v23 = 260LL;
  v24 = Name;
  while ( *v24 )
  {
    ++v24;
    if ( !--v23 )
      goto LABEL_32;
  }
  v25 = &Name[260 - v23];
  v26 = (char *)((char *)L"h" - (char *)v25);
  while ( v32 )
  {
    v27 = *(WCHAR *)((char *)v25 + (_QWORD)v26);
    if ( !v27 )
      break;
    *v25 = v27;
    --v32;
    ++v25;
    if ( !--v23 )
    {
      --v25;
      break;
    }
  }
  *v25 = 0;
LABEL_32:
  if ( (_DWORD)v17 )
    v16 = v17;
  v29 = CreateSemaphoreExW(0LL, v17, v16, Name, 0, 0x1F0003u);
  if ( v29 )
  {
    v30 = (void *)*((_QWORD *)this + 1);
    if ( v30 )
    {
      v37 = GetLastError();
      if ( !CloseHandle(v30) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x8F0,
          (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v38);
        __debugbreak();
      }
      SetLastError(v37);
    }
    *((_QWORD *)this + 1) = v29;
    return 0LL;
  }
  v39 = wil::details::GetLastErrorFailHr(v28);
  v40 = v39;
  if ( v39 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x80,
    (unsigned int)"wil",
    (const char *)(unsigned int)v39,
    dwFlagsa);
  return v40;
}
