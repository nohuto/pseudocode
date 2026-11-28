/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x140007D60
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x140007D00 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400081D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140049E00 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x14004A78C (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x14004C288 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14004C31C (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int LastError; // ebp
  __int64 v6; // rcx
  WCHAR *v7; // rax
  WCHAR *v8; // rax
  __int64 v9; // rdx
  char *v10; // r9
  WCHAR v11; // r8
  wil::details *v12; // rax
  wil::details *v13; // rbx
  void *v14; // rdx
  const char *v15; // r9
  int ValueFromSemaphore; // eax
  int v18; // edi
  __int64 v19; // rax
  WCHAR *v20; // rcx
  __int64 v21; // rcx
  WCHAR *v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rax
  char *v25; // r8
  WCHAR v26; // cx
  WCHAR *v27; // rax
  wil::details *v28; // rax
  const char *v29; // r9
  wil::details *v30; // rdi
  int v31; // esi
  int v32; // eax
  int v33; // [rsp+20h] [rbp-248h] BYREF
  int v34[3]; // [rsp+24h] [rbp-244h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  LastError = 0;
  *a3 = 0LL;
  StringCchCopyW((unsigned __int16 *)Name, 0x104uLL, a1);
  v6 = 260LL;
  v7 = Name;
  while ( *v7 )
  {
    ++v7;
    if ( !--v6 )
      goto LABEL_11;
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
LABEL_11:
  v12 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v13 = v12;
  if ( !v12 )
  {
    if ( GetLastError() != 2 )
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC8, (unsigned int)"wil", v15);
    goto LABEL_14;
  }
  v34[0] = 0;
  v33 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v12, v34);
  v18 = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xCE,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueFromSemaphore,
      v33);
    LastError = v18;
    goto LABEL_14;
  }
  v19 = 260LL;
  v20 = Name;
  do
  {
    if ( !*v20 )
      break;
    ++v20;
    --v19;
  }
  while ( v19 );
  if ( v19 )
    v21 = 260 - v19;
  else
    v21 = 0LL;
  if ( v19 )
  {
    v22 = &Name[v21];
    v23 = 260 - v21;
    if ( 260 != v21 )
    {
      v24 = 2147483646LL;
      v25 = (char *)((char *)L"h" - (char *)v22);
      do
      {
        if ( !v24 )
          break;
        v26 = *(WCHAR *)((char *)v22 + (_QWORD)v25);
        if ( !v26 )
          break;
        *v22 = v26;
        --v24;
        ++v22;
        --v23;
      }
      while ( v23 );
    }
    v27 = v22 - 1;
    if ( v23 )
      v27 = v22;
    *v27 = 0;
  }
  v28 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v30 = v28;
  if ( !v28 )
  {
    v31 = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD4, (unsigned int)"wil", v29);
LABEL_38:
    if ( v30 )
      wil::details::CloseHandle(v30, v14);
    LastError = v31;
    goto LABEL_14;
  }
  v32 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v28, &v33);
  v31 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD6,
      (unsigned int)"wil",
      (const char *)(unsigned int)v32,
      v33);
    goto LABEL_38;
  }
  if ( v30 )
    wil::details::CloseHandle(v30, v14);
  *a3 = ((__int64)v33 << 31) | v34[0];
LABEL_14:
  if ( v13 )
    wil::details::CloseHandle(v13, v14);
  return LastError;
}
