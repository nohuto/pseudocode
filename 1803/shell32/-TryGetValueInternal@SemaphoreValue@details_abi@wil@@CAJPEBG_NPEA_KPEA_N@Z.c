/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180054514
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x1800540AC (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x1800547B0 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009706C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18009C954 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180156890 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  __int64 v6; // rdx
  signed __int64 v7; // r10
  WCHAR *v8; // rcx
  WCHAR v9; // ax
  WCHAR *v10; // rax
  __int64 v11; // rcx
  WCHAR *v12; // rax
  __int64 v13; // rax
  WCHAR *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  char *v17; // r9
  WCHAR v18; // ax
  WCHAR *v19; // rax
  HANDLE v20; // rax
  void *v21; // rdi
  int ValueFromSemaphore; // eax
  unsigned int LastError; // esi
  __int64 v24; // rax
  WCHAR *v25; // rcx
  __int64 v26; // rcx
  WCHAR *v27; // rdx
  __int64 v28; // rbx
  __int64 v29; // rax
  char *v30; // r8
  WCHAR v31; // cx
  WCHAR *v32; // rax
  HANDLE v33; // rbx
  const char *v34; // r9
  int v35; // eax
  const char *v36; // r9
  __int64 v37; // rax
  __int64 v38; // rcx
  const char *v39; // r9
  const char *v41; // r9
  void *v42; // rdx
  int v43; // [rsp+20h] [rbp-E0h] BYREF
  int v44[3]; // [rsp+24h] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  if ( a4 )
    *a4 = 0;
  *a3 = 0LL;
  v6 = 260LL;
  v7 = a1 - (char *)Name;
  v8 = Name;
  do
  {
    if ( v6 == -2147483386 )
      break;
    v9 = *(WCHAR *)((char *)v8 + v7);
    if ( !v9 )
      break;
    *v8++ = v9;
    --v6;
  }
  while ( v6 );
  v10 = v8 - 1;
  if ( v6 )
    v10 = v8;
  v11 = 260LL;
  *v10 = 0;
  v12 = Name;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  if ( v11 )
    v13 = 260 - v11;
  else
    v13 = 0LL;
  if ( v11 )
  {
    v14 = &Name[v13];
    v15 = 260 - v13;
    if ( v13 != 260 )
    {
      v16 = 2147483646LL;
      v17 = (char *)((char *)L"_p0" - (char *)v14);
      do
      {
        if ( !v16 )
          break;
        v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
        if ( !v18 )
          break;
        *v14 = v18;
        --v16;
        ++v14;
        --v15;
      }
      while ( v15 );
    }
    v19 = v14 - 1;
    if ( v15 )
      v19 = v14;
    *v19 = 0;
  }
  v20 = OpenSemaphoreW(0x1F0003u, 0, Name);
  v21 = v20;
  if ( !v20 )
  {
    if ( GetLastError() != 2 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC8, (unsigned int)"wil", v41);
      goto LABEL_45;
    }
    goto LABEL_44;
  }
  v44[0] = 0;
  v43 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v20, v44);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE,
      (__int64)"wil",
      (const char *)(unsigned int)ValueFromSemaphore);
    goto LABEL_45;
  }
  v24 = 260LL;
  v25 = Name;
  do
  {
    if ( !*v25 )
      break;
    ++v25;
    --v24;
  }
  while ( v24 );
  if ( v24 )
    v26 = 260 - v24;
  else
    v26 = 0LL;
  if ( v24 )
  {
    v27 = &Name[v26];
    v28 = 260 - v26;
    if ( 260 != v26 )
    {
      v29 = 2147483646LL;
      v30 = (char *)((char *)L"h" - (char *)v27);
      do
      {
        if ( !v29 )
          break;
        v31 = *(WCHAR *)((char *)v27 + (_QWORD)v30);
        if ( !v31 )
          break;
        *v27 = v31;
        --v29;
        ++v27;
        --v28;
      }
      while ( v28 );
    }
    v32 = v27 - 1;
    if ( v28 )
      v32 = v27;
    *v32 = 0;
  }
  v33 = OpenSemaphoreW(0x1F0003u, 0, Name);
  if ( v33 )
  {
    v35 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v33, &v43);
    LastError = v35;
    if ( v35 >= 0 )
    {
      if ( !CloseHandle(v33) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x879,
          (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
          v36);
        __debugbreak();
      }
      v37 = v44[0];
      v38 = (__int64)v43 << 31;
      if ( a4 )
        *a4 = 1;
      *a3 = v38 | v37;
LABEL_44:
      LastError = 0;
      goto LABEL_45;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD6, (__int64)"wil", (const char *)(unsigned int)v35);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD4, (unsigned int)"wil", v34);
  }
  if ( v33 )
    wil::details::CloseHandle((wil::details *)v33, v42);
LABEL_45:
  if ( v21 && !CloseHandle(v21) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x879,
      (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
      v39);
    JUMPOUT(0x18011112ALL);
  }
  return LastError;
}
