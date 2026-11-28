/*
 * XREFs of ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z @ 0x18000E4D8
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18000F7B0 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180036594 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18000D31C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18000E3B4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18000E3C4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131E8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromPointer(
        wil::details **this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  LONG v6; // ebx
  LONG v7; // r14d
  LONG v8; // r8d
  wil::details *v9; // rcx
  wil::details *Semaphore; // r15
  wil::details *v11; // rsi
  DWORD LastError; // ebx
  void *v13; // rdx
  int LastErrorFailHr; // ebx
  __int64 v15; // rdx
  wil::details *v16; // rcx
  wil::details *v17; // rbp
  wil::details *v18; // rsi
  DWORD v19; // ebx
  void *v20; // rdx
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a3 & 3) != 0 )
    wil::details::in1diag3::FailFastImmediate_Unexpected((wil::details::in1diag3 *)this);
  v4 = a3 >> 2;
  StringCchCopyW((unsigned __int16 *)Name, 0x104uLL, a2);
  StringCchCatW((unsigned __int16 *)Name, 0x104uLL, L"_p0");
  v5 = v4 >> 31;
  v6 = v4 & 0x7FFFFFFF;
  v7 = 1;
  v8 = 1;
  if ( v6 )
    v8 = v6;
  Semaphore = (wil::details *)CreateSemaphoreExW(0LL, v6, v8, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    v11 = *this;
    if ( *this )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v11, v13);
      SetLastError(LastError);
    }
    *this = Semaphore;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v9);
  }
  if ( LastErrorFailHr >= 0 )
  {
    StringCchCatW((unsigned __int16 *)Name, 0x104uLL, L"h");
    if ( (_DWORD)v5 )
      v7 = v5;
    v17 = (wil::details *)CreateSemaphoreExW(0LL, v5, v7, Name, 0, 0x1F0003u);
    if ( v17 )
    {
      v18 = this[1];
      if ( v18 )
      {
        v19 = GetLastError();
        wil::details::CloseHandle(v18, v20);
        SetLastError(v19);
      }
      this[1] = v17;
      LastErrorFailHr = 0;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v16);
    }
    if ( LastErrorFailHr >= 0 )
      return 0;
    v15 = 137LL;
  }
  else
  {
    v15 = 133LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v15, (__int64)"wil", (const char *)(unsigned int)LastErrorFailHr);
  return (unsigned int)LastErrorFailHr;
}
