/*
 * XREFs of ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18020D8B4
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x18020B84C (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x18020BB8C (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x18020E1A0 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x18020AE08 (std--_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_ExecuteCustomAction(__int64 a1)
{
  unsigned __int64 v1; // rdx
  const char *v2; // r9
  const char *v3; // r9
  __int64 v4; // rdx
  unsigned int LastError; // ebx
  LPINPUT v7; // rcx
  LPINPUT v8; // r9
  unsigned __int64 v9; // rcx
  LPINPUT pInputs[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPINPUT *v13; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  if ( !((__int64)(v1 - *(_QWORD *)a1) >> 2) )
    return 0LL;
  *(_OWORD *)pInputs = 0LL;
  v11 = 0LL;
  try
  {
    v13 = pInputs;
    std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(*(__int16 **)a1, v1, (__int64 *)&v13);
  }
  catch ( ... )
  {
    LODWORD(v13) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x157,
                     (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                     v2);
    if ( pInputs[0] )
      operator delete(pInputs[0]);
    return (unsigned int)v13;
  }
  if ( SendInput(pInputs[1] - pInputs[0], pInputs[0], 40) )
  {
    v7 = pInputs[1];
    v8 = pInputs[0];
    if ( pInputs[0] != pInputs[1] )
    {
      do
      {
        v8->mi.dy = 2;
        ++v8;
      }
      while ( v8 != v7 );
      v7 = pInputs[1];
      v8 = pInputs[0];
    }
    v9 = (__int64)((unsigned __int128)(((char *)v7 - (char *)v8) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    if ( !SendInput((v9 >> 63) + v9, v8, 40) )
    {
      v4 = 352LL;
      goto LABEL_5;
    }
    if ( pInputs[0] )
      operator delete(pInputs[0]);
    return 0LL;
  }
  v4 = 345LL;
LABEL_5:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v4,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                v3);
  if ( pInputs[0] )
    operator delete(pInputs[0]);
  return LastError;
}
