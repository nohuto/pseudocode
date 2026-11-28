/*
 * XREFs of GetPublisherRootFolder @ 0x18007DED0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180046B7C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007DF64 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDDC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPublisherRootFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int PublisherRootFolder; // ebx
  DWORD v5; // ecx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  const char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    PublisherRootFolder = -2147024890;
    v7 = 490LL;
    goto LABEL_17;
  }
  if ( !a3 )
  {
    PublisherRootFolder = -2147024809;
    v7 = 491LL;
    goto LABEL_17;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      PublisherRootFolder = -2147024809;
      v7 = 494LL;
      goto LABEL_17;
    }
  }
  else if ( !a2 )
  {
    goto LABEL_5;
  }
  if ( !*a3 )
  {
    PublisherRootFolder = -2147024809;
    v7 = 497LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)PublisherRootFolder);
    goto LABEL_21;
  }
LABEL_5:
  PublisherRootFolder = StateSpace::GetPublisherRootFolder(a1, a2, a3);
  if ( PublisherRootFolder == -2147024774 )
  {
    if ( !a2 )
    {
      v5 = 122;
LABEL_8:
      SetLastError_0(v5);
      return 0LL;
    }
LABEL_21:
    Logging::LogApiSetError((char *)L"GetPublisherRootFolder", PublisherRootFolder);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      512LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)PublisherRootFolder);
    if ( (PublisherRootFolder & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x200,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)PublisherRootFolder,
        v8);
      __debugbreak();
    }
    v5 = (unsigned __int16)PublisherRootFolder;
    goto LABEL_8;
  }
  if ( PublisherRootFolder < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1F7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)PublisherRootFolder,
      (__int64)"GetPublisherRootFolder",
      v9);
  else
    PublisherRootFolder = 0;
  if ( PublisherRootFolder < 0 )
    goto LABEL_21;
  SetLastError_0(0);
  return 1LL;
}
