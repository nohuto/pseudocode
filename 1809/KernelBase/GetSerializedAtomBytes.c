/*
 * XREFs of GetSerializedAtomBytes @ 0x1800456B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x180045740 (-GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSerializedAtomBytes(StateAtom *a1, unsigned __int8 *a2, unsigned int *a3)
{
  int SerializedBytes; // eax
  int v5; // ebx
  DWORD v6; // ecx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  int v10; // [rsp+20h] [rbp-8h]
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v8 = 1852LL;
    goto LABEL_17;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v8 = 1853LL;
    goto LABEL_17;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v8 = 1854LL;
      goto LABEL_17;
    }
    goto LABEL_10;
  }
  if ( a2 )
  {
LABEL_10:
    if ( *a3 )
      goto LABEL_5;
    v5 = -2147024809;
    v8 = 1855LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      v10);
    goto LABEL_22;
  }
LABEL_5:
  SerializedBytes = StateAtom::GetSerializedBytes(a1, a2, a3);
  v5 = SerializedBytes;
  if ( SerializedBytes == -2147024774 )
    goto LABEL_6;
  if ( SerializedBytes < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x745,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SerializedBytes,
      v10);
  else
    v5 = 0;
  if ( v5 >= 0 )
    goto LABEL_15;
  if ( v5 == -2147024774 )
  {
LABEL_6:
    if ( !a2 )
    {
      v6 = 122;
LABEL_8:
      SetLastError_0(v6);
      return 0LL;
    }
  }
LABEL_22:
  Logging::LogApiSetError(L"GetSerializedAtomBytes", v5);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x74E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      v10);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x74E, v9, (const char *)(unsigned int)v5, v11);
      __debugbreak();
    }
    v6 = (unsigned __int16)v5;
    goto LABEL_8;
  }
LABEL_15:
  SetLastError_0(0);
  return 1LL;
}
