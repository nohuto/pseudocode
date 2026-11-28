/*
 * XREFs of GetSharedLocalFolder @ 0x180080F80
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180046B7C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180081004 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDDC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSharedLocalFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int SharedLocalFolder; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  DWORD v8; // ecx
  int v9; // [rsp+20h] [rbp-18h]
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v7 = 301LL;
    goto LABEL_15;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v7 = 302LL;
    goto LABEL_15;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v7 = 305LL;
      goto LABEL_15;
    }
    goto LABEL_5;
  }
  if ( a2 )
  {
LABEL_5:
    if ( *a3 )
      goto LABEL_6;
    v5 = -2147024809;
    v7 = 308LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    goto LABEL_16;
  }
LABEL_6:
  SharedLocalFolder = StateSpace::GetSharedLocalFolder(a1, a2, a3);
  v5 = SharedLocalFolder;
  if ( SharedLocalFolder == -2147024774 )
  {
    v5 = -2147024774;
  }
  else
  {
    if ( SharedLocalFolder < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x13A,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)SharedLocalFolder,
        (__int64)"GetSharedLocalFolder",
        v10);
    else
      v5 = 0;
    if ( (v5 & 0x80000000) == 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    if ( v5 != -2147024774 )
      goto LABEL_16;
  }
  if ( a2 )
  {
LABEL_16:
    Logging::LogApiSetError((char *)L"GetSharedLocalFolder", v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      323LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x143,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5,
        v9);
      __debugbreak();
    }
    v8 = (unsigned __int16)v5;
    goto LABEL_27;
  }
  v8 = 122;
LABEL_27:
  SetLastError_0(v8);
  return 0LL;
}
