/*
 * XREFs of _lambda_f46cf218f6db0a6b0dfa4589ae179672_::operator() @ 0x180012AA4
 * Callers:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800128F4 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800127E0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180014B40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801042C0 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_f46cf218f6db0a6b0dfa4589ae179672_::operator()(char ***a1)
{
  char *v2; // rcx
  int v3; // eax
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // rcx
  char *v7; // rax
  __int64 v8; // rdx
  char *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r9
  signed __int64 v12; // rdx
  __int16 v13; // ax
  char *v14; // rax
  int v15; // eax
  const char *v17; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **a1;
  if ( v2 )
  {
    v3 = RtlStringCchCopyW(v2, (unsigned int)(*((_DWORD *)a1[1] + 13) + 1), a1[1][2]);
    if ( v3 < 0 )
    {
      return wil::details::in1diag3::Return_NtStatusMsg(
               retaddr,
               (void *)0x5FA,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v3,
               (int)"RtlStringCchCopyW",
               v17);
    }
    else
    {
      v4 = 0LL;
      v5 = (__int64)(*a1[2] + 1);
      if ( (unsigned __int64)*a1[2] > 0x7FFFFFFE )
        v4 = 3221225485LL;
      if ( (int)v4 < 0 )
        goto LABEL_24;
      v6 = (__int64)(*a1[2] + 1);
      v7 = **a1;
      if ( *a1[2] != (char *)-1LL )
      {
        do
        {
          if ( !*(_WORD *)v7 )
            break;
          v7 += 2;
          --v6;
        }
        while ( v6 );
      }
      v4 = v6 == 0 ? 0xC000000D : 0;
      if ( v6 )
        v8 = v5 - v6;
      else
LABEL_24:
        v8 = 0LL;
      if ( (int)v4 < 0 )
        return wil::details::in1diag3::Return_NtStatusMsg(
                 retaddr,
                 (void *)0x5FE,
                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)v4,
                 (int)"RtlStringCchCatW SYSTEM_APP_DATA",
                 v17);
      v9 = &(**a1)[2 * v8];
      v10 = v5 - v8;
      if ( v5 != v8 )
      {
        v11 = 2147483646LL;
        v12 = (char *)L"\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\"
            - v9;
        do
        {
          if ( !v11 )
            break;
          v13 = *(_WORD *)&v9[v12];
          if ( !v13 )
            break;
          *(_WORD *)v9 = v13;
          --v11;
          v9 += 2;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 2;
      if ( v10 )
        v14 = v9;
      *(_WORD *)v14 = 0;
      v4 = v10 == 0 ? 0x80000005 : 0;
      if ( v10 )
      {
        v15 = RtlStringCchCatW(
                (unsigned __int16 *)**a1,
                (unsigned __int64)(*a1[2] + 1),
                (const unsigned __int16 *)a1[1][3]);
        if ( v15 < 0 )
          return wil::details::in1diag3::Return_NtStatusMsg(
                   retaddr,
                   (void *)0x602,
                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)v15,
                   (int)"RtlStringCchCatW family",
                   v17);
        else
          return 0LL;
      }
      else
      {
        return wil::details::in1diag3::Return_NtStatusMsg(
                 retaddr,
                 (void *)0x5FE,
                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)v4,
                 (int)"RtlStringCchCatW SYSTEM_APP_DATA",
                 v17);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5F6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (int)"RtlAllocateHeap",
      v17);
    return 2147942414LL;
  }
}
