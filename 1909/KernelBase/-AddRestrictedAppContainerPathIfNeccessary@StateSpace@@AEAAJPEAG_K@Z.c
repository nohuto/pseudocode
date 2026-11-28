/*
 * XREFs of ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x18007AD88
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180023B98 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800DABF4 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002556C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DA7A4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::AddRestrictedAppContainerPathIfNeccessary(
        char **this,
        unsigned __int16 *a2,
        unsigned __int64 a3)
{
  __int64 v6; // r10
  __int64 v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int16 *v11; // r8
  unsigned __int64 v12; // rcx
  __int64 v13; // r9
  char *v14; // rdx
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_DWORD *)this )
    return 0LL;
  v6 = a3 + 1;
  v7 = 0LL;
  if ( a3 > 0x7FFFFFFE )
    v7 = 3221225485LL;
  if ( (int)v7 < 0 )
    goto LABEL_11;
  v8 = a3 + 1;
  v9 = a2;
  if ( a3 != -1LL )
  {
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
  }
  v7 = v8 == 0 ? 0xC000000D : 0;
  if ( v8 )
    v10 = v6 - v8;
  else
LABEL_11:
    v10 = 0LL;
  if ( (int)v7 < 0 )
    goto LABEL_23;
  v11 = &a2[v10];
  v12 = v6 - v10;
  if ( v6 != v10 )
  {
    v13 = 2147483646LL;
    v14 = (char *)((char *)L"\\AC\\#!" - (char *)v11);
    do
    {
      if ( !v13 )
        break;
      v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
      if ( !v15 )
        break;
      *v11 = v15;
      --v13;
      ++v11;
      --v12;
    }
    while ( v12 );
  }
  v16 = v11 - 1;
  if ( v12 )
    v16 = v11;
  *v16 = 0;
  v7 = v12 == 0 ? 0x80000005 : 0;
  if ( v12 )
  {
    v17 = RtlStringCchCatW(a2, v6, this[1]);
    if ( v17 >= 0 )
      return 0LL;
    v7 = (unsigned int)v17;
    v18 = 1486LL;
  }
  else
  {
LABEL_23:
    v18 = 1484LL;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v18,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v7,
           v19);
}
