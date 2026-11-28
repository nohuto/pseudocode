/*
 * XREFs of ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1803311F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180330968 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 */

__int64 __fastcall BackTracker::TabletModeChanged(__int64 a1, int a2)
{
  int v2; // r8d
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rdx
  int v7; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_DWORD *)(a1 + 472);
  if ( v2 == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      366LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  v4 = (a2 != 1) + 2;
  if ( v2 != v4 )
  {
    *(_DWORD *)(a1 + 472) = v4;
    v5 = a1 - 104;
    if ( a2 == 1 )
    {
      if ( *(_DWORD *)(v5 + 576) == 1 )
      {
        v6 = 495LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
          (const char *)0x8007139FLL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          377LL,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
          (const char *)0x8007139FLL);
        BackTracker::Reset(v5, 0);
        return 2147947423LL;
      }
      v7 = 2;
    }
    else
    {
      if ( *(_DWORD *)(v5 + 576) == 1 )
      {
        v6 = 503LL;
        goto LABEL_11;
      }
      v7 = 3;
    }
    BackTracker::Reset(a1 - 104, v7);
  }
  return 0LL;
}
