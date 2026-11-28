/*
 * XREFs of ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x180012D1C
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180002030 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     _lambda_d4681cdaa059e178347204ee6d70787c_::operator() @ 0x180014984 (_lambda_d4681cdaa059e178347204ee6d70787c_--operator().c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180014B40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801042C0 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::AddRestrictedAppContainerPathIfNeccessary(
        const unsigned __int16 **this,
        unsigned __int16 *a2,
        unsigned __int64 a3)
{
  int v3; // ebx
  unsigned __int64 v7; // r10
  __int64 v8; // r9
  unsigned __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int16 *v12; // r8
  unsigned __int64 v13; // rcx
  __int64 v14; // r9
  char *v15; // rdx
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rax
  int v18; // eax
  char *v19; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  if ( !*(_DWORD *)this )
    return 0LL;
  v7 = a3 + 1;
  v8 = 0LL;
  if ( a3 > 0x7FFFFFFE )
    v8 = 3221225485LL;
  if ( (int)v8 < 0 )
    goto LABEL_11;
  v9 = a3 + 1;
  v10 = a2;
  if ( a3 != -1LL )
  {
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
  }
  v8 = v9 == 0 ? 0xC000000D : 0;
  if ( v9 )
    v11 = v7 - v9;
  else
LABEL_11:
    v11 = 0LL;
  if ( (int)v8 < 0 )
    goto LABEL_23;
  v12 = &a2[v11];
  v13 = v7 - v11;
  if ( v7 != v11 )
  {
    v14 = 2147483646LL;
    v15 = (char *)((char *)L"\\AC\\#!" - (char *)v12);
    do
    {
      if ( !v14 )
        break;
      v16 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v15);
      if ( !v16 )
        break;
      *v12 = v16;
      --v14;
      ++v12;
      --v13;
    }
    while ( v13 );
  }
  v17 = v12 - 1;
  if ( v13 )
    v17 = v12;
  *v17 = 0;
  v8 = v13 == 0 ? 0x80000005 : 0;
  if ( v13 )
  {
    v18 = RtlStringCchCatW(a2, v7, this[1]);
    if ( v18 >= 0 )
      return 0LL;
    LODWORD(v19) = v3;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x61B,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v18,
             (int)"RtlStringCchCatW RAC %u",
             v19);
  }
  else
  {
LABEL_23:
    LODWORD(v19) = v3;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x618,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v8,
             (int)"RtlStringCchCatW PREFIX %u",
             v19);
  }
}
