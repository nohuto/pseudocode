/*
 * XREFs of GetHivePath @ 0x180007C80
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180017384 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetHivePath(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int HivePath; // eax
  int v6; // ebx
  DWORD v7; // ecx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  int v11; // [rsp+20h] [rbp-8h]
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v9 = 749LL;
    goto LABEL_18;
  }
  if ( (unsigned int)(a2 - 1) > 3 )
  {
    v6 = -2147024809;
    v9 = 750LL;
    goto LABEL_18;
  }
  if ( !a4 )
  {
    v6 = -2147024809;
    v9 = 751LL;
    goto LABEL_18;
  }
  if ( *a4 )
  {
    if ( !a3 )
    {
      v6 = -2147024809;
      v9 = 754LL;
      goto LABEL_18;
    }
    goto LABEL_11;
  }
  if ( a3 )
  {
LABEL_11:
    if ( *a4 )
      goto LABEL_6;
    v6 = -2147024809;
    v9 = 757LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v11);
    goto LABEL_24;
  }
LABEL_6:
  HivePath = StateSpace::GetHivePath();
  v6 = HivePath;
  if ( HivePath == -2147024774 )
    goto LABEL_7;
  if ( HivePath < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2FB,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)HivePath,
      v11);
  else
    v6 = 0;
  if ( v6 >= 0 )
    goto LABEL_16;
  if ( v6 == -2147024774 )
  {
LABEL_7:
    if ( !a3 )
    {
      v7 = 122;
LABEL_9:
      SetLastError_0(v7);
      return 0LL;
    }
  }
LABEL_24:
  Logging::LogApiSetError(L"GetHivePath", v6);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x304,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v11);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x304, v10, (const char *)(unsigned int)v6, v12);
      __debugbreak();
    }
    v7 = (unsigned __int16)v6;
    goto LABEL_9;
  }
LABEL_16:
  SetLastError_0(0);
  return 1LL;
}
