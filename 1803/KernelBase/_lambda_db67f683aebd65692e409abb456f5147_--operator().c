/*
 * XREFs of _lambda_db67f683aebd65692e409abb456f5147_::operator() @ 0x1800C4464
 * Callers:
 *     GetPublisherRootFolder @ 0x1800C4B70 (GetPublisherRootFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800C6B10 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_db67f683aebd65692e409abb456f5147_::operator()(__int64 a1)
{
  int PublisherRootFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  unsigned __int16 *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    PublisherRootFolder = -2147024890;
    v2 = 484LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)PublisherRootFolder);
    return (unsigned int)PublisherRootFolder;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    PublisherRootFolder = -2147024809;
    v2 = 485LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    PublisherRootFolder = -2147024809;
    v2 = 488LL;
    goto LABEL_3;
  }
  v5 = **(unsigned __int16 ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    PublisherRootFolder = -2147024809;
    v2 = 491LL;
    goto LABEL_3;
  }
  PublisherRootFolder = StateSpace::GetPublisherRootFolder(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( PublisherRootFolder != -2147024774 )
  {
    if ( PublisherRootFolder < 0 )
    {
      v2 = 497LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
