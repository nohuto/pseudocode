/*
 * XREFs of ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802A6D20
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802A4D84 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A50D4 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802A775C (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x1802A4718 (std--_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_ExecuteCustomAction(const std::vector<int> *virtualKeys)
{
  int *Mylast; // rdx
  const char *v2; // r9
  const char *v3; // r9
  unsigned int v4; // edx
  unsigned int LastError; // ebx
  tagINPUT *v7; // rcx
  tagINPUT *Myfirst; // r9
  unsigned __int64 v9; // rcx
  std::vector<tagINPUT> input; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  InputGlobalToolHandler::_ExecuteCustomAction::__l6::<lambda_0d6f05a15d6e07c51b87c8cb4bc39ede> v12; // [rsp+50h] [rbp+8h] BYREF

  Mylast = virtualKeys->_Mylast;
  if ( !(Mylast - virtualKeys->_Myfirst) )
    return 0LL;
  memset(&input, 0, sizeof(input));
  try
  {
    v12.input = &input;
    std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(
      (char *)virtualKeys->_Myfirst,
      (char *)Mylast,
      &v12);
  }
  catch ( ... )
  {
    LODWORD(v12.input) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x157u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v2);
    if ( input._Myfirst )
      operator delete(input._Myfirst);
    return LODWORD(v12.input);
  }
  if ( SendInput(input._Mylast - input._Myfirst, input._Myfirst, 40) )
  {
    v7 = input._Mylast;
    Myfirst = input._Myfirst;
    if ( input._Myfirst != input._Mylast )
    {
      do
      {
        Myfirst->mi.dy = 2;
        ++Myfirst;
      }
      while ( Myfirst != v7 );
      v7 = input._Mylast;
      Myfirst = input._Myfirst;
    }
    v9 = (__int64)((unsigned __int128)(((char *)v7 - (char *)Myfirst) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    if ( !SendInput((v9 >> 63) + v9, Myfirst, 40) )
    {
      v4 = 352;
      goto LABEL_5;
    }
    if ( input._Myfirst )
      operator delete(input._Myfirst);
    return 0LL;
  }
  v4 = 345;
LABEL_5:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                v4,
                "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                v3);
  if ( input._Myfirst )
    operator delete(input._Myfirst);
  return LastError;
}
