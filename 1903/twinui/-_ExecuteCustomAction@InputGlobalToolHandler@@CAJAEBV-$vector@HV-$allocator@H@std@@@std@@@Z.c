/*
 * XREFs of ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18029BD50
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180299A58 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180299D9C (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x18029C6C4 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     std::_For_each_int_const____lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x180299260 (std--_For_each_int_const____lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_ExecuteCustomAction(
        const std::vector<int> *virtualKeys,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int *Mylast; // rdx
  unsigned int v5; // edx
  unsigned int LastError; // ebx
  __int64 result; // rax
  tagINPUT *v8; // rcx
  tagINPUT *Myfirst; // r9
  unsigned __int64 v10; // rcx
  std::vector<tagINPUT> input; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  InputGlobalToolHandler::_ExecuteCustomAction::__l6::<lambda_0d6f05a15d6e07c51b87c8cb4bc39ede> v13; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    Mylast = virtualKeys->_Mylast;
    if ( Mylast - virtualKeys->_Myfirst )
    {
      memset(&input, 0, sizeof(input));
      v13.input = &input;
      std::_For_each_int_const____lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(
        (char *)virtualKeys->_Myfirst,
        (char *)Mylast,
        &v13);
      if ( !SendInput(input._Mylast - input._Myfirst, input._Myfirst, 40) )
      {
        v5 = 345;
LABEL_5:
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      v5,
                      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                      a4);
        if ( input._Myfirst )
          operator delete(input._Myfirst);
        return LastError;
      }
      v8 = input._Mylast;
      Myfirst = input._Myfirst;
      if ( input._Myfirst != input._Mylast )
      {
        do
        {
          Myfirst->mi.dy = 2;
          ++Myfirst;
        }
        while ( Myfirst != v8 );
        v8 = input._Mylast;
        Myfirst = input._Myfirst;
      }
      v10 = (__int64)((unsigned __int128)(((char *)v8 - (char *)Myfirst) * (__int128)0x6666666666666667LL) >> 64) >> 4;
      if ( !SendInput((v10 >> 63) + v10, Myfirst, 40) )
      {
        v5 = 352;
        goto LABEL_5;
      }
      if ( input._Myfirst )
        operator delete(input._Myfirst);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v13.input) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x157u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           a4);
    if ( input._Myfirst )
      operator delete(input._Myfirst);
    return LODWORD(v13.input);
  }
  return result;
}
