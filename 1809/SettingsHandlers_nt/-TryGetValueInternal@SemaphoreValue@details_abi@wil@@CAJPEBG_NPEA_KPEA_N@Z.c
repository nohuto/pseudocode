/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18000F910
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000F5D0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x180093DE8 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180090E30 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18009186C (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180093018 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int LastError; // esi
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  signed __int64 v10; // r10
  WCHAR v11; // ax
  WCHAR *v12; // rax
  __int64 v13; // rcx
  WCHAR *v14; // rax
  __int64 v15; // rax
  WCHAR *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  char *v19; // r9
  WCHAR v20; // r8
  WCHAR *v21; // rax
  wil::details *v22; // rax
  wil::details *v23; // rdi
  void *v24; // rdx
  const char *v25; // r9
  int ValueFromSemaphore; // eax
  int v27; // ebp
  __int64 v28; // rcx
  WCHAR *v29; // rax
  WCHAR *v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rax
  char *v33; // r8
  WCHAR v34; // cx
  WCHAR *v35; // rax
  wil::details *v36; // rax
  const char *v37; // r9
  wil::details *v38; // rbx
  int v39; // eax
  void *v40; // rdx
  int v41; // ebp
  void *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rcx
  int v46; // [rsp+20h] [rbp-258h] BYREF
  int v47[3]; // [rsp+24h] [rbp-254h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( a4 )
    *a4 = 0;
  LastError = 0;
  *a3 = 0LL;
  v8 = 260LL;
  v9 = Name;
  v10 = a1 - (char *)Name;
  do
  {
    if ( v8 == -2147483386 )
      break;
    v11 = *(WCHAR *)((char *)v9 + v10);
    if ( !v11 )
      break;
    *v9++ = v11;
    --v8;
  }
  while ( v8 );
  v12 = v9 - 1;
  if ( v8 )
    v12 = v9;
  v13 = 260LL;
  *v12 = 0;
  v14 = Name;
  do
  {
    if ( !*v14 )
      break;
    ++v14;
    --v13;
  }
  while ( v13 );
  v15 = 260 - v13;
  if ( v13 )
  {
    v16 = &Name[v15];
    v17 = 260 - v15;
    if ( v15 != 260 )
    {
      v18 = 2147483646LL;
      v19 = (char *)((char *)L"_p0" - (char *)v16);
      do
      {
        if ( !v18 )
          break;
        v20 = *(WCHAR *)((char *)v16 + (_QWORD)v19);
        if ( !v20 )
          break;
        *v16 = v20;
        --v18;
        ++v16;
        --v17;
      }
      while ( v17 );
    }
    v21 = v16 - 1;
    if ( v17 )
      v21 = v16;
    *v21 = 0;
  }
  v22 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v23 = v22;
  if ( v22 )
  {
    v47[0] = 0;
    v46 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v22, v47);
    v27 = ValueFromSemaphore;
    if ( ValueFromSemaphore >= 0 )
    {
      v28 = 260LL;
      v29 = Name;
      do
      {
        if ( !*v29 )
          break;
        ++v29;
        --v28;
      }
      while ( v28 );
      if ( v28 )
      {
        v30 = &Name[260 - v28];
        v31 = v28;
        v32 = 2147483646LL;
        v33 = (char *)((char *)L"h" - (char *)v30);
        do
        {
          if ( !v32 )
            break;
          v34 = *(WCHAR *)((char *)v30 + (_QWORD)v33);
          if ( !v34 )
            break;
          *v30 = v34;
          --v32;
          ++v30;
          --v31;
        }
        while ( v31 );
        v35 = v30 - 1;
        if ( v31 )
          v35 = v30;
        *v35 = 0;
      }
      v36 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
      v38 = v36;
      if ( v36 )
      {
        v39 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v36, &v46);
        v41 = v39;
        if ( v39 >= 0 )
        {
          wil::details::CloseHandle(v38, v40);
          v43 = v47[0];
          v44 = (__int64)v46 << 31;
          if ( a4 )
            *a4 = 1;
          *a3 = v44 | v43;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD6,
            (unsigned int)"wil",
            (const char *)(unsigned int)v39,
            v46);
          wil::details::CloseHandle(v38, v42);
          LastError = v41;
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD4, (unsigned int)"wil", v37);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE,
        (unsigned int)"wil",
        (const char *)(unsigned int)ValueFromSemaphore,
        v46);
      LastError = v27;
    }
  }
  else if ( GetLastError() != 2 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC8, (unsigned int)"wil", v25);
  }
  if ( v23 )
    wil::details::CloseHandle(v23, v24);
  return LastError;
}
