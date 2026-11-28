/*
 * XREFs of GetHivePath @ 0x180025060
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180029BEC (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetHivePath(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int HivePath; // eax
  unsigned int v6; // r8d
  int v7; // ebx
  DWORD v8; // ecx
  __int64 v10; // rdx
  unsigned int v11; // r8d
  int v12; // [rsp+20h] [rbp-8h]
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v7 = -2147024890;
    v10 = 749LL;
    goto LABEL_19;
  }
  if ( (unsigned int)(a2 - 1) > 3 )
  {
    v7 = -2147024809;
    v10 = 750LL;
    goto LABEL_19;
  }
  if ( !a4 )
  {
    v7 = -2147024809;
    v10 = 751LL;
    goto LABEL_19;
  }
  if ( *a4 )
  {
    if ( !a3 )
    {
      v7 = -2147024809;
      v10 = 754LL;
      goto LABEL_19;
    }
    goto LABEL_12;
  }
  if ( a3 )
  {
LABEL_12:
    if ( *a4 )
      goto LABEL_6;
    v7 = -2147024809;
    v10 = 757LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v7,
      v12);
    goto LABEL_20;
  }
LABEL_6:
  HivePath = StateSpace::GetHivePath();
  v7 = HivePath;
  if ( HivePath == -2147024774 )
    goto LABEL_7;
  if ( HivePath < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2FB,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)HivePath,
      v12);
  else
    v7 = 0;
  if ( v7 >= 0 )
    goto LABEL_17;
  if ( v7 == -2147024774 )
  {
LABEL_7:
    if ( !a3 )
    {
      if ( (v7 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x307, v6, (const char *)0x8007054FLL, v12);
        __debugbreak();
      }
      v8 = 122;
LABEL_10:
      SetLastError_0(v8);
      return 0LL;
    }
  }
LABEL_20:
  Logging::LogApiSetError(L"GetHivePath", v7);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x304,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v7,
      v12);
    if ( (v7 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x304, v11, (const char *)0x8007054FLL, v13);
      __debugbreak();
    }
    v8 = (unsigned __int16)v7;
    goto LABEL_10;
  }
LABEL_17:
  SetLastError_0(0);
  return 1LL;
}
