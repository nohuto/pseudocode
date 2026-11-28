/*
 * XREFs of AcquireStateLock @ 0x180003E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180003F30 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AcquireStateLock(StateLock *a1, unsigned int a2, unsigned int a3)
{
  int v3; // eax
  int v4; // ebx
  unsigned int v6; // r8d
  DWORD v7; // ecx
  int v8; // [rsp+20h] [rbp-8h]
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v8);
LABEL_11:
    Logging::LogApiSetError(L"AcquireStateLock", v4);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x381,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      v8);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x381, v6, (const char *)0x8007054FLL, v9);
      __debugbreak();
    }
    v7 = (unsigned __int16)v4;
    goto LABEL_14;
  }
  v3 = StateLock::Acquire(a1, a2, a3);
  v4 = v3;
  if ( v3 != -2147024894 )
  {
    if ( v3 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x377,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v3,
        v8);
    else
      v4 = 0;
    if ( v4 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    if ( v4 != -2147024894 )
      goto LABEL_11;
  }
  v7 = 2;
LABEL_14:
  SetLastError_0(v7);
  return 0LL;
}
