/*
 * XREFs of GetSharedLocalFolder @ 0x18007DA60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007DAE4 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)SharedLocalFolder,
        (int)"GetSharedLocalFolder",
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
    Logging::LogApiSetError(L"GetSharedLocalFolder", v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x143,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::FailFast_Hr(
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
