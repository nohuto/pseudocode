/*
 * XREFs of ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18027EE60
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x18027CCA8 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x18027CFEC (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x18027F7D4 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x18027C4BC (std--_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_ExecuteCustomAction(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned int LastError; // ebx
  __int64 result; // rax
  LPINPUT v8; // rcx
  LPINPUT v9; // r9
  unsigned __int64 v10; // rcx
  LPINPUT pInputs[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPINPUT *v14; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v4 = *(_QWORD *)(a1 + 8);
    if ( (__int64)(v4 - *(_QWORD *)a1) >> 2 )
    {
      *(_OWORD *)pInputs = 0LL;
      v12 = 0LL;
      v14 = pInputs;
      std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(
        *(__int16 **)a1,
        v4,
        (__int64 *)&v14);
      if ( !SendInput(pInputs[1] - pInputs[0], pInputs[0], 40) )
      {
        v5 = 345LL;
LABEL_5:
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)v5,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                      a4);
        if ( pInputs[0] )
          operator delete(pInputs[0]);
        return LastError;
      }
      v8 = pInputs[1];
      v9 = pInputs[0];
      if ( pInputs[0] != pInputs[1] )
      {
        do
        {
          v9->mi.dy = 2;
          ++v9;
        }
        while ( v9 != v8 );
        v8 = pInputs[1];
        v9 = pInputs[0];
      }
      v10 = (__int64)((unsigned __int128)(((char *)v8 - (char *)v9) * (__int128)0x6666666666666667LL) >> 64) >> 4;
      if ( !SendInput((v10 >> 63) + v10, v9, 40) )
      {
        v5 = 352LL;
        goto LABEL_5;
      }
      if ( pInputs[0] )
        operator delete(pInputs[0]);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v14) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x157,
                     (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                     a4);
    if ( pInputs[0] )
      operator delete(pInputs[0]);
    return (unsigned int)v14;
  }
  return result;
}
