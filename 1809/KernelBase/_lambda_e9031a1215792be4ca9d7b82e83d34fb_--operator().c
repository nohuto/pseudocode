/*
 * XREFs of _lambda_e9031a1215792be4ca9d7b82e83d34fb_::operator() @ 0x1800D9A3C
 * Callers:
 *     GetRoamingLastObservedChangeTime @ 0x1800D9F80 (GetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_b20319b4d2e6f49124a35ca7b2693175_::operator() @ 0x1800911CC (_lambda_b20319b4d2e6f49124a35ca7b2693175_--operator().c)
 */

__int64 __fastcall lambda_e9031a1215792be4ca9d7b82e83d34fb_::operator()(__int64 **a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 *v5; // rax
  int v6; // eax
  _QWORD v7[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  char v9; // [rsp+50h] [rbp+10h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+20h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1145LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  v5 = a1[1];
  if ( !*v5 )
  {
    v2 = -2147024809;
    v3 = 1146LL;
    goto LABEL_3;
  }
  v10 = (_QWORD *)*v5;
  v7[1] = &v9;
  v9 = 0;
  v7[2] = &v10;
  v7[0] = v1;
  v6 = lambda_b20319b4d2e6f49124a35ca7b2693175_::operator()((__int64)v7);
  v2 = v6;
  if ( v9 )
  {
    v11 = 0x100000000LL;
    *v10 = 0x100000000LL;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x495,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v6);
    v3 = 1148LL;
    goto LABEL_3;
  }
  return 0LL;
}
