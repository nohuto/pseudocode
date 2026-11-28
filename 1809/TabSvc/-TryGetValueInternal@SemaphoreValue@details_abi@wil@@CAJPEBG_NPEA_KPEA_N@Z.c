/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18001B044
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x18001AFC0 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000D9B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001522C (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180016D98 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180018ED4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018EF4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        size_t *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int v4; // esi
  __int64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rdx
  __int64 v10; // rax
  char *v11; // r8
  WCHAR v12; // r9
  WCHAR *v13; // rax
  wil::details *v14; // rax
  wil::details *v15; // rdi
  void *v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  int ValueFromSemaphore; // eax
  __int64 v20; // r8
  int v21; // ebp
  __int64 v22; // rcx
  WCHAR *v23; // rax
  WCHAR *v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rax
  char *v27; // r8
  WCHAR v28; // cx
  WCHAR *v29; // rax
  wil::details *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  wil::details *v33; // rbx
  unsigned int LastError; // ebp
  int v35; // eax
  void *v36; // rdx
  __int64 v37; // r8
  void *v38; // rdx
  int v40; // [rsp+20h] [rbp-248h] BYREF
  int v41[3]; // [rsp+24h] [rbp-244h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = 0;
  *a3 = 0LL;
  StringCchCopyW((unsigned __int16 *)Name, 0x104uLL, a1);
  v6 = 260LL;
  v7 = Name;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = 260 - v6;
  if ( v6 )
  {
    v9 = &Name[v8];
    if ( v8 != 260 )
    {
      v10 = 2147483646LL;
      v11 = (char *)((char *)L"_p0" - (char *)v9);
      do
      {
        if ( !v10 )
          break;
        v12 = *(WCHAR *)((char *)v9 + (_QWORD)v11);
        if ( !v12 )
          break;
        *v9 = v12;
        --v10;
        ++v9;
        --v6;
      }
      while ( v6 );
    }
    v13 = v9 - 1;
    if ( v6 )
      v13 = v9;
    *v13 = 0;
  }
  v14 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v15 = v14;
  if ( v14 )
  {
    v41[0] = 0;
    v40 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v14, v41);
    v21 = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xCE, v20, (const char *)(unsigned int)ValueFromSemaphore);
      v4 = v21;
      goto LABEL_35;
    }
    v22 = 260LL;
    v23 = Name;
    do
    {
      if ( !*v23 )
        break;
      ++v23;
      --v22;
    }
    while ( v22 );
    if ( v22 )
    {
      v24 = &Name[260 - v22];
      v25 = v22;
      v26 = 2147483646LL;
      v27 = (char *)((char *)L"h" - (char *)v24);
      do
      {
        if ( !v26 )
          break;
        v28 = *(WCHAR *)((char *)v24 + (_QWORD)v27);
        if ( !v28 )
          break;
        *v24 = v28;
        --v26;
        ++v24;
        --v25;
      }
      while ( v25 );
      v29 = v24 - 1;
      if ( v25 )
        v29 = v24;
      *v29 = 0;
    }
    v30 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
    v33 = v30;
    if ( v30 )
    {
      v35 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v30, &v40);
      LastError = v35;
      if ( v35 >= 0 )
      {
        wil::details::CloseHandle(v33, v36);
        *a3 = ((__int64)v40 << 31) | v41[0];
        goto LABEL_35;
      }
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD6, v37, (const char *)(unsigned int)v35);
      wil::details::CloseHandle(v33, v38);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD4, v31, v32);
    }
    v4 = LastError;
    goto LABEL_35;
  }
  if ( GetLastError() != 2 )
    v4 = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC8, v17, v18);
LABEL_35:
  if ( v15 )
    wil::details::CloseHandle(v15, v16);
  return v4;
}
