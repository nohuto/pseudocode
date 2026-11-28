/*
 * XREFs of ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x180018E30
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180018AE0 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800DB544 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180018CF4 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::AddRestrictedAppContainerPathIfNeccessary(
        char **this,
        unsigned __int16 *a2,
        unsigned __int64 a3)
{
  __int64 v5; // r11
  int v6; // edx
  unsigned __int64 v7; // r8
  unsigned __int16 *v8; // rax
  unsigned __int64 v9; // rbx
  unsigned __int16 *v10; // r10
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  char *v13; // rbx
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  int v16; // eax
  int v17; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_DWORD *)this )
    return 0LL;
  v5 = a3 + 1;
  v6 = 0;
  if ( a3 > 0x7FFFFFFE )
    v6 = -1073741811;
  if ( v6 < 0 )
  {
    v9 = 0LL;
  }
  else
  {
    v7 = a3 + 1;
    v8 = a2;
    if ( v5 )
    {
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
    }
    v6 = -1073741811;
    v9 = 0LL;
    if ( v7 )
    {
      v6 = 0;
      v9 = v5 - v7;
    }
  }
  if ( v6 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x5CC,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v6,
             v17);
  v10 = &a2[v9];
  v11 = v5 - v9;
  if ( v5 != v9 )
  {
    v12 = 2147483646LL;
    v13 = (char *)((char *)L"\\AC\\#!" - (char *)v10);
    do
    {
      if ( !v12 )
        break;
      v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
      if ( !v14 )
        break;
      *v10 = v14;
      --v12;
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  v15 = v10 - 1;
  v6 = -2147483643;
  if ( v11 )
  {
    v15 = v10;
    v6 = 0;
  }
  *v15 = 0;
  if ( !v11 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x5CC,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v6,
             v17);
  v16 = RtlStringCchCatW(a2, v5, this[1]);
  if ( v16 >= 0 )
    return 0LL;
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x5CE,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v16,
           v17);
}
