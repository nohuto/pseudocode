/*
 * XREFs of GetSerializedAtomBytes @ 0x18000BA00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x18000BA94 (-GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSerializedAtomBytes(StateAtom *a1, unsigned __int8 *a2, unsigned int *a3)
{
  int SerializedBytes; // ebx
  DWORD v5; // ecx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  const char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    SerializedBytes = -2147024890;
    v7 = 1885LL;
    goto LABEL_17;
  }
  if ( !a3 )
  {
    SerializedBytes = -2147024809;
    v7 = 1886LL;
    goto LABEL_17;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      SerializedBytes = -2147024809;
      v7 = 1887LL;
      goto LABEL_17;
    }
  }
  else if ( !a2 )
  {
    goto LABEL_5;
  }
  if ( !*a3 )
  {
    SerializedBytes = -2147024809;
    v7 = 1888LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SerializedBytes,
      v8);
    goto LABEL_21;
  }
LABEL_5:
  SerializedBytes = StateAtom::GetSerializedBytes(a1, a2, a3);
  if ( SerializedBytes == -2147024774 )
  {
    if ( !a2 )
    {
      v5 = 122;
LABEL_8:
      SetLastError_0(v5);
      return 0LL;
    }
LABEL_21:
    Logging::LogApiSetError(L"GetSerializedAtomBytes", SerializedBytes);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x76F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SerializedBytes);
    if ( (SerializedBytes & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x76F,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)SerializedBytes,
        v8);
      __debugbreak();
    }
    v5 = (unsigned __int16)SerializedBytes;
    goto LABEL_8;
  }
  if ( SerializedBytes < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x766,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SerializedBytes,
      (int)"GetSerializedBytes",
      v9);
  else
    SerializedBytes = 0;
  if ( SerializedBytes < 0 )
    goto LABEL_21;
  SetLastError_0(0);
  return 1LL;
}
