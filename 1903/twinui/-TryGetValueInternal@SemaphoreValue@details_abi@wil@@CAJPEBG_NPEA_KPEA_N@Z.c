/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180087724
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x1800898B0 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180087950 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        const wchar_t *name,
        bool value,
        unsigned __int64 *a3,
        bool *is64Bit)
{
  __int64 v5; // rcx
  wchar_t *v6; // rax
  __int64 v7; // rax
  wchar_t *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  char *v11; // rax
  wchar_t v12; // r9
  wchar_t *v13; // rax
  HANDLE v14; // rax
  void *v15; // rdi
  HRESULT ValueFromSemaphore; // eax
  unsigned int LastError; // esi
  __int64 v18; // rcx
  wchar_t *v19; // rax
  __int64 v20; // rax
  wchar_t *v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rcx
  char *v24; // r8
  wchar_t v25; // ax
  wchar_t *v26; // rax
  HANDLE v27; // rax
  void *v28; // rbx
  HRESULT v29; // eax
  unsigned int v31; // edx
  int v32; // [rsp+28h] [rbp-E0h] BYREF
  int count; // [rsp+2Ch] [rbp-DCh] BYREF
  WCHAR localName[268]; // [rsp+30h] [rbp-D8h] BYREF
  void *retaddr; // [rsp+270h] [rbp+168h]

  *a3 = 0LL;
  StringCchCopyW(&localName[4], 0x104uLL, name);
  v5 = 260LL;
  v6 = &localName[4];
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  if ( v5 )
    v7 = 260 - v5;
  else
    v7 = 0LL;
  if ( v5 )
  {
    v8 = &localName[v7 + 4];
    v9 = 260 - v7;
    if ( v7 != 260 )
    {
      v10 = 2147483646LL;
      v11 = (char *)((char *)L"_p0" - (char *)v8);
      do
      {
        if ( !v10 )
          break;
        v12 = *(wchar_t *)((char *)v8 + (_QWORD)v11);
        if ( !v12 )
          break;
        *v8 = v12;
        --v10;
        ++v8;
        --v9;
      }
      while ( v9 );
    }
    v13 = v8 - 1;
    if ( v9 )
      v13 = v8;
    *v13 = 0;
  }
  v14 = OpenSemaphoreW(0x1F0003u, 0, &localName[4]);
  v15 = v14;
  if ( !v14 )
  {
    if ( GetLastError() == 2 )
      goto LABEL_34;
    v31 = 192;
    goto LABEL_42;
  }
  count = 0;
  v32 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v14, &count);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xC6u, "wil", ValueFromSemaphore);
    goto LABEL_35;
  }
  v18 = 260LL;
  v19 = &localName[4];
  do
  {
    if ( !*v19 )
      break;
    ++v19;
    --v18;
  }
  while ( v18 );
  if ( v18 )
    v20 = 260 - v18;
  else
    v20 = 0LL;
  if ( v18 )
  {
    v21 = &localName[v20 + 4];
    v22 = 260 - v20;
    if ( 260 != v20 )
    {
      v23 = 2147483646LL;
      v24 = (char *)((char *)L"h" - (char *)v21);
      do
      {
        if ( !v23 )
          break;
        v25 = *(wchar_t *)((char *)v21 + (_QWORD)v24);
        if ( !v25 )
          break;
        *v21 = v25;
        --v23;
        ++v21;
        --v22;
      }
      while ( v22 );
    }
    v26 = v21 - 1;
    if ( v22 )
      v26 = v21;
    *v26 = 0;
  }
  v27 = OpenSemaphoreW(0x1F0003u, 0, &localName[4]);
  v28 = v27;
  if ( !v27 )
  {
    v31 = 204;
LABEL_42:
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, v31, "wil");
    goto LABEL_35;
  }
  v29 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v27, &v32);
  LastError = v29;
  if ( v29 >= 0 )
  {
    wil::details::CloseHandle(v28);
    *a3 = ((__int64)v32 << 31) | count;
LABEL_34:
    LastError = 0;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xCEu, "wil", v29);
  wil::details::CloseHandle(v28);
LABEL_35:
  if ( v15 )
    wil::details::CloseHandle(v15);
  return LastError;
}
