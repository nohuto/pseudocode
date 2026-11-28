/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEB_W_NPEA_KPEA_N@Z @ 0x1800030B0
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEB_WPEAPEAX@Z @ 0x180002DA4 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEB_WPEAPEAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18003AB50 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        const wchar_t *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  WCHAR *v4; // rax
  unsigned int v5; // ebp
  __int64 v6; // rdx
  signed __int64 v7; // r9
  WCHAR v9; // cx
  __int64 v10; // rcx
  WCHAR *v11; // rax
  WCHAR *v12; // rdx
  __int64 v13; // rax
  char *v14; // r9
  WCHAR v15; // r8
  wil::details *v16; // rax
  wil::details *v17; // rbx
  void *v18; // rdx
  const char *v19; // r9
  int ValueFromSemaphore; // eax
  int v22; // edi
  __int64 v23; // rcx
  WCHAR *v24; // rax
  WCHAR *v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rax
  char *v28; // r8
  WCHAR v29; // cx
  WCHAR *v30; // rax
  wil::details *v31; // rax
  const char *v32; // r9
  wil::details *v33; // rdi
  int LastError; // esi
  int v35; // eax
  void *v36; // rdx
  void *v37; // rdx
  int v38; // [rsp+20h] [rbp-248h] BYREF
  int v39[3]; // [rsp+24h] [rbp-244h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = Name;
  v5 = 0;
  *a3 = 0LL;
  v6 = 260LL;
  v7 = (char *)a1 - (char *)Name;
  while ( v6 != -2147483386 )
  {
    v9 = *(WCHAR *)((char *)v4 + v7);
    if ( !v9 )
      break;
    *v4++ = v9;
    if ( !--v6 )
    {
      --v4;
      break;
    }
  }
  *v4 = 0;
  v10 = 260LL;
  v11 = Name;
  while ( *v11 )
  {
    ++v11;
    if ( !--v10 )
      goto LABEL_16;
  }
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
LABEL_16:
  v16 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v17 = v16;
  if ( v16 )
  {
    v39[0] = 0;
    v38 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v16, v39);
    v22 = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE,
        (unsigned int)"wil",
        (const char *)(unsigned int)ValueFromSemaphore,
        v38);
      v5 = v22;
      goto LABEL_19;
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
    {
      v25 = &Name[260 - v23];
      v26 = v23;
      v27 = 2147483646LL;
      v28 = (char *)((char *)L"h" - (char *)v25);
      do
      {
        if ( !v27 )
          break;
        v29 = *(WCHAR *)((char *)v25 + (_QWORD)v28);
        if ( !v29 )
          break;
        *v25 = v29;
        --v27;
        ++v25;
        --v26;
      }
      while ( v26 );
      v30 = v25 - 1;
      if ( v26 )
        v30 = v25;
      *v30 = 0;
    }
    v31 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
    v33 = v31;
    if ( v31 )
    {
      v35 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v31, &v38);
      LastError = v35;
      if ( v35 >= 0 )
      {
        wil::details::CloseHandle(v33, v36);
        *a3 = ((__int64)v38 << 31) | v39[0];
        goto LABEL_19;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD6,
        (unsigned int)"wil",
        (const char *)(unsigned int)v35,
        v38);
      wil::details::CloseHandle(v33, v37);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD4, (unsigned int)"wil", v32);
    }
    v5 = LastError;
    goto LABEL_19;
  }
  if ( GetLastError() != 2 )
    v5 = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC8, (unsigned int)"wil", v19);
LABEL_19:
  if ( v17 )
    wil::details::CloseHandle(v17, v18);
  return v5;
}
