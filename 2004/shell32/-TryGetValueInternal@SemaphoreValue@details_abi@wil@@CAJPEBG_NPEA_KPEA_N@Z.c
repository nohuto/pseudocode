/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180070DC4
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x18003A118 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003A5C4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180071030 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800A7068 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  __int64 v5; // r9
  WCHAR *v6; // rdx
  signed __int64 v7; // rcx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  __int64 v10; // rcx
  WCHAR *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  WCHAR *v14; // rcx
  __int64 v15; // r8
  char *v16; // rax
  WCHAR v17; // r9
  WCHAR *v18; // rax
  wil::details *v19; // rax
  wil::details *v20; // rdi
  int ValueFromSemaphore; // eax
  unsigned int LastError; // esi
  __int64 v23; // rcx
  WCHAR *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  WCHAR *v27; // rdx
  __int64 v28; // rcx
  char *v29; // r8
  WCHAR v30; // ax
  WCHAR *v31; // rax
  wil::details *v32; // rax
  const char *v33; // r9
  wil::details *v34; // rbx
  int v35; // eax
  void *v36; // rdx
  void *v37; // rdx
  const char *v39; // r9
  void *v40; // rdx
  int v41[2]; // [rsp+28h] [rbp-E0h] BYREF
  wil::details *v42[3]; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR Name[264]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  *a3 = 0LL;
  v5 = 260LL;
  v6 = Name;
  v7 = a1 - (char *)Name;
  do
  {
    if ( v5 == -2147483386 )
      break;
    v8 = *(WCHAR *)((char *)v6 + v7);
    if ( !v8 )
      break;
    *v6++ = v8;
    --v5;
  }
  while ( v5 );
  v9 = v6 - 1;
  if ( v5 )
    v9 = v6;
  *v9 = 0;
  v10 = 260LL;
  v11 = Name;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  if ( v10 )
    v12 = 260 - v10;
  else
    v12 = 0LL;
  if ( v10 )
  {
    v13 = 260 - v12;
    v14 = &Name[v12];
    if ( v12 != 260 )
    {
      v15 = 2147483646LL;
      v16 = (char *)((char *)L"_p0" - (char *)v14);
      do
      {
        if ( !v15 )
          break;
        v17 = *(WCHAR *)((char *)v14 + (_QWORD)v16);
        if ( !v17 )
          break;
        *v14++ = v17;
        --v15;
        --v13;
      }
      while ( v13 );
    }
    v18 = v14 - 1;
    if ( v13 )
      v18 = v14;
    *v18 = 0;
  }
  v19 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v20 = v19;
  v42[1] = v19;
  if ( v19 )
  {
    v41[1] = 0;
    v41[0] = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v19, &v41[1]);
    LastError = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF,
        (unsigned int)"wil",
        (const char *)(unsigned int)ValueFromSemaphore,
        v41[0]);
    }
    else
    {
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
        v26 = 260 - v25;
        v27 = &Name[v25];
        if ( 260 != v25 )
        {
          v28 = 2147483646LL;
          v29 = (char *)((char *)L"h" - (char *)v27);
          do
          {
            if ( !v28 )
              break;
            v30 = *(WCHAR *)((char *)v27 + (_QWORD)v29);
            if ( !v30 )
              break;
            *v27++ = v30;
            --v28;
            --v26;
          }
          while ( v26 );
        }
        v31 = v27 - 1;
        if ( v26 )
          v31 = v27;
        *v31 = 0;
      }
      v32 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
      v34 = v32;
      v42[0] = v32;
      if ( v32 )
      {
        v35 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v32, v41);
        LastError = v35;
        if ( v35 >= 0 )
        {
          wil::details::CloseHandle(v34, v36);
          *a3 = ((__int64)v41[0] << 31) | v41[1];
LABEL_40:
          LastError = 0;
          goto LABEL_41;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD7,
          (unsigned int)"wil",
          (const char *)(unsigned int)v35,
          v41[0]);
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD5, (unsigned int)"wil", v33);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        v42,
        v40);
    }
  }
  else
  {
    if ( GetLastError() == 2 )
      goto LABEL_40;
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC9, (unsigned int)"wil", v39);
  }
LABEL_41:
  if ( v20 )
    wil::details::CloseHandle(v20, v37);
  return LastError;
}
