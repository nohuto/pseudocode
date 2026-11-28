/*
 * XREFs of RemoveCtrlHandler @ 0x180071FB0
 * Callers:
 *     SetConsoleCtrlHandler @ 0x180071E00 (SetConsoleCtrlHandler.c)
 * Callees:
 *     memmove_0 @ 0x180090E73 (memmove_0.c)
 */

__int64 __fastcall RemoveCtrlHandler(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v2; // r8
  int v3; // ebx

  v1 = 0LL;
  if ( HandlerListLength )
  {
    v2 = HandlerList;
    while ( *v2 != a1 )
    {
      v1 = (unsigned int)(v1 + 1);
      ++v2;
      if ( (unsigned int)v1 >= HandlerListLength )
        goto LABEL_9;
    }
    v3 = HandlerListLength - 1;
    if ( (unsigned int)v1 < HandlerListLength - 1 )
      memmove_0(
        (char *)HandlerList + 8 * v1,
        (char *)HandlerList + 8 * v1 + 8,
        8LL * (unsigned int)(HandlerListLength - v1 - 1));
    HandlerListLength = v3;
    return 1LL;
  }
  else
  {
LABEL_9:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
}
