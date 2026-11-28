/*
 * XREFs of GetStateFolder @ 0x180018310
 * Callers:
 *     _lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator() @ 0x1800DBFA0 (_lambda_005b23434ecc78b7a1babe0b05a4cb8f_--operator().c)
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18001839C (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetStateFolder(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int StateFolder; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  DWORD v10; // ecx
  int v11; // [rsp+20h] [rbp-8h]
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v8 = 253LL;
    goto LABEL_16;
  }
  if ( (unsigned int)(a2 - 1) > 3 )
  {
    v6 = -2147024809;
    v8 = 254LL;
    goto LABEL_16;
  }
  if ( !a4 )
  {
    v6 = -2147024809;
    v8 = 255LL;
    goto LABEL_16;
  }
  if ( *a4 )
  {
    if ( !a3 )
    {
      v6 = -2147024809;
      v8 = 258LL;
      goto LABEL_16;
    }
    goto LABEL_6;
  }
  if ( a3 )
  {
LABEL_6:
    if ( *a4 )
      goto LABEL_7;
    v6 = -2147024809;
    v8 = 261LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6,
      v11);
    goto LABEL_17;
  }
LABEL_7:
  StateFolder = StateSpace::GetStateFolder();
  v6 = StateFolder;
  if ( StateFolder == -2147024774 )
  {
    v6 = -2147024774;
  }
  else
  {
    if ( StateFolder < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)StateFolder,
        v11);
    else
      v6 = 0;
    if ( (v6 & 0x80000000) == 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    if ( v6 != -2147024774 )
      goto LABEL_17;
  }
  if ( a3 )
  {
LABEL_17:
    Logging::LogApiSetError(L"GetStateFolder", v6);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x114,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6,
      v11);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x114, v9, (const char *)v6, v12);
      __debugbreak();
    }
    v10 = (unsigned __int16)v6;
    goto LABEL_29;
  }
  v10 = 122;
LABEL_29:
  SetLastError_0(v10);
  return 0LL;
}
