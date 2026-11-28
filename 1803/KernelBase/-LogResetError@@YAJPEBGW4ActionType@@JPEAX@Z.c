/*
 * XREFs of ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x1800C6F00
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180028698 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall LogResetError(const unsigned __int16 *a1, int a2, unsigned int a3)
{
  int v4; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    if ( a2 )
    {
      if ( a2 != 3 )
      {
        v4 = Logging::LogEvent(&APPMODELSTATE_DELETE_DIRECTORY_ERROR_EVENT, a1, a3);
        if ( v4 < 0 )
        {
          v5 = 58LL;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v4 = Logging::LogEvent(&APPMODELSTATE_DELETE_FILE_ERROR_EVENT, a1, a3);
      if ( v4 < 0 )
      {
        v5 = 49LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
          (const char *)(unsigned int)v4);
      }
    }
  }
  return a3;
}
