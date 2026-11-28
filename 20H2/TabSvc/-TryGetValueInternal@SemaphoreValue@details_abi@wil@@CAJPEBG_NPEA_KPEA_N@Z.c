/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18001B98C
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x18001B908 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C6F0 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180015450 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x1800171CC (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019924 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180019944 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B43C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        size_t *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  __int64 v5; // rcx
  WCHAR *v6; // rax
  __int64 v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  char *v11; // rax
  WCHAR v12; // r9
  WCHAR *v13; // rax
  wil::details *v14; // rax
  wil::details *v15; // rdi
  void *v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rdx
  unsigned int LastError; // esi
  int ValueFromSemaphore; // eax
  __int64 v22; // r8
  __int64 v23; // rcx
  WCHAR *v24; // rax
  __int64 v25; // rax
  WCHAR *v26; // rdx
  __int64 v27; // rbx
  __int64 v28; // rcx
  char *v29; // r8
  WCHAR v30; // ax
  WCHAR *v31; // rax
  wil::details *v32; // rax
  wil::details *v33; // rbx
  int v34; // eax
  void *v35; // rdx
  __int64 v36; // r8
  void *v37; // rdx
  int v39; // [rsp+28h] [rbp-E0h] BYREF
  int v40[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  *a3 = 0LL;
  StringCchCopyW((unsigned __int16 *)Name, 0x104uLL, a1);
  v5 = 260LL;
  v6 = Name;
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
    v8 = &Name[v7];
    v9 = 260 - v7;
    if ( v7 != 260 )
    {
      v10 = 2147483646LL;
      v11 = (char *)((char *)L"_p0" - (char *)v8);
      do
      {
        if ( !v10 )
          break;
        v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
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
  v14 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v15 = v14;
  if ( v14 )
  {
    v40[0] = 0;
    v39 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v14, v40);
    LastError = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xCF, v22, (const char *)(unsigned int)ValueFromSemaphore);
      goto LABEL_43;
    }
    v23 = 260LL;
    v24 = Name;
    do
    {
      if ( !*v24 )
        break;
      ++v24;
      --v23;
    }
    while ( v23 );
    if ( v23 )
      v25 = 260 - v23;
    else
      v25 = 0LL;
    if ( v23 )
    {
      v26 = &Name[v25];
      v27 = 260 - v25;
      if ( 260 != v25 )
      {
        v28 = 2147483646LL;
        v29 = (char *)((char *)L"h" - (char *)v26);
        do
        {
          if ( !v28 )
            break;
          v30 = *(WCHAR *)((char *)v26 + (_QWORD)v29);
          if ( !v30 )
            break;
          *v26 = v30;
          --v28;
          ++v26;
          --v27;
        }
        while ( v27 );
      }
      v31 = v26 - 1;
      if ( v27 )
        v31 = v26;
      *v31 = 0;
    }
    v32 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
    v33 = v32;
    if ( !v32 )
    {
      v19 = 213LL;
      goto LABEL_19;
    }
    v34 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v32, &v39);
    LastError = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD7, v36, (const char *)(unsigned int)v34);
      wil::details::CloseHandle(v33, v37);
      goto LABEL_43;
    }
    wil::details::CloseHandle(v33, v35);
    *a3 = ((__int64)v39 << 31) | v40[0];
  }
  else if ( GetLastError() != 2 )
  {
    v19 = 201LL;
LABEL_19:
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v19, v17, v18);
    goto LABEL_43;
  }
  LastError = 0;
LABEL_43:
  if ( v15 )
    wil::details::CloseHandle(v15, v16);
  return LastError;
}
