/*
 * XREFs of _lambda_67ea006e09076feeee36a224f23880fe_::operator() @ 0x180102030
 * Callers:
 *     GetPublisherCacheFolder @ 0x180102890 (GetPublisherCacheFolder.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x180106A18 (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_67ea006e09076feeee36a224f23880fe_::operator()(__int64 a1)
{
  StateSpace *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const unsigned __int16 *v5; // rdx
  unsigned int *v6; // r9
  unsigned __int16 *v7; // r8
  int PublisherCacheFolder; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(StateSpace ***)a1;
  if ( !v2 )
  {
    v3 = -2147024890;
    v4 = 343LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v5 = **(const unsigned __int16 ***)(a1 + 8);
  if ( !v5 || !*v5 )
  {
    v4 = 344LL;
    goto LABEL_18;
  }
  v6 = **(unsigned int ***)(a1 + 16);
  if ( !v6 )
  {
    v4 = 345LL;
LABEL_18:
    v3 = -2147024809;
    goto LABEL_19;
  }
  if ( *v6 && !**(_QWORD **)(a1 + 24) )
  {
    v4 = 348LL;
    goto LABEL_18;
  }
  v7 = **(unsigned __int16 ***)(a1 + 24);
  if ( v7 && !*v6 )
  {
    v4 = 351LL;
    goto LABEL_18;
  }
  PublisherCacheFolder = StateSpace::GetPublisherCacheFolder(v2, v5, v7, v6);
  result = 2147942522LL;
  if ( PublisherCacheFolder != -2147024774 )
  {
    if ( PublisherCacheFolder >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x165,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)PublisherCacheFolder,
        (int)"GetPublisherCacheFolder %ws",
        **(const char ***)(a1 + 8));
      return (unsigned int)PublisherCacheFolder;
    }
  }
  return result;
}
