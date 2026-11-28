/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180010650
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x18000FC2C (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x1800BB52C (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18001DBD4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18008FFB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180090E30 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180094470 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details **this,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  WCHAR *v7; // rcx
  __int64 v8; // rdx
  signed __int64 v9; // r8
  WCHAR v10; // ax
  WCHAR *v11; // rax
  __int64 v12; // rcx
  WCHAR *v13; // rax
  __int64 v14; // rax
  WCHAR *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  char *v18; // r9
  WCHAR v19; // r8
  WCHAR *v20; // rax
  unsigned __int64 v21; // r15
  LONG v22; // r10d
  LONG v23; // r12d
  LONG v24; // r8d
  wil::details *v25; // rcx
  wil::details *Semaphore; // rbp
  wil::details *v27; // rsi
  DWORD LastError; // ebx
  void *v29; // rdx
  __int64 v30; // rcx
  WCHAR *v31; // rax
  __int64 v32; // rax
  WCHAR *v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // rax
  char *v36; // r8
  WCHAR v37; // dx
  WCHAR *v38; // rax
  wil::details *v39; // rcx
  wil::details *v40; // rdi
  wil::details *v41; // rbx
  void *v42; // rdx
  int LastErrorFailHr; // eax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-278h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-278h]
  char v50[4]; // [rsp+30h] [rbp-268h] BYREF
  DWORD v51; // [rsp+34h] [rbp-264h]
  WCHAR Name[264]; // [rsp+40h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::FailFastImmediate_Unexpected((wil::details::in1diag3 *)this);
  v7 = Name;
  v8 = 260LL;
  v9 = a2 - (char *)Name;
  do
  {
    if ( v8 == -2147483386 )
      break;
    v10 = *(WCHAR *)((char *)v7 + v9);
    if ( !v10 )
      break;
    *v7++ = v10;
    --v8;
  }
  while ( v8 );
  v11 = v7 - 1;
  if ( v8 )
    v11 = v7;
  v12 = 260LL;
  *v11 = 0;
  v13 = Name;
  do
  {
    if ( !*v13 )
      break;
    ++v13;
    --v12;
  }
  while ( v12 );
  v14 = 260 - v12;
  if ( v12 )
  {
    v15 = &Name[v14];
    v16 = 260 - v14;
    if ( v14 != 260 )
    {
      v17 = 2147483646LL;
      v18 = (char *)((char *)L"_p0" - (char *)v15);
      do
      {
        if ( !v17 )
          break;
        v19 = *(WCHAR *)((char *)v15 + (_QWORD)v18);
        if ( !v19 )
          break;
        *v15 = v19;
        --v17;
        ++v15;
        --v16;
      }
      while ( v16 );
    }
    v20 = v15 - 1;
    if ( v16 )
      v20 = v15;
    *v20 = 0;
  }
  v21 = a4 >> 31;
  v22 = a4 & 0x7FFFFFFF;
  v23 = 1;
  v24 = 1;
  if ( v22 )
    v24 = v22;
  Semaphore = (wil::details *)CreateSemaphoreExW(0LL, v22, v24, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    v27 = *this;
    if ( *this )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v27, v29);
      SetLastError(LastError);
    }
    *this = Semaphore;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v25);
    v45 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84,
        (unsigned int)"wil",
        (const char *)(unsigned int)LastErrorFailHr,
        dwFlags);
      return v45;
    }
  }
  v30 = 260LL;
  v31 = Name;
  do
  {
    if ( !*v31 )
      break;
    ++v31;
    --v30;
  }
  while ( v30 );
  v32 = 260 - v30;
  if ( v30 )
  {
    v33 = &Name[v32];
    v34 = 260 - v32;
    if ( 260 != v32 )
    {
      v35 = 2147483646LL;
      v36 = (char *)((char *)L"h" - (char *)v33);
      do
      {
        if ( !v35 )
          break;
        v37 = *(WCHAR *)((char *)v33 + (_QWORD)v36);
        if ( !v37 )
          break;
        *v33 = v37;
        --v35;
        ++v33;
        --v34;
      }
      while ( v34 );
    }
    v38 = v33 - 1;
    if ( v34 )
      v38 = v33;
    *v38 = 0;
  }
  if ( (_DWORD)v21 )
    v23 = v21;
  v40 = (wil::details *)CreateSemaphoreExW(0LL, v21, v23, Name, 0, 0x1F0003u);
  if ( v40 )
  {
    v41 = this[1];
    if ( v41 )
    {
      v50[0] = 0;
      v51 = GetLastError();
      wil::details::CloseHandle(v41, v42);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v50);
    }
    this[1] = v40;
  }
  else
  {
    v46 = wil::details::GetLastErrorFailHr(v39);
    v47 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (unsigned int)"wil",
        (const char *)(unsigned int)v46,
        dwFlagsa);
      return v47;
    }
  }
  return 0LL;
}
