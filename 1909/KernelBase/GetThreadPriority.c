/*
 * XREFs of GetThreadPriority @ 0x180069100
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

int __stdcall GetThreadPriority(HANDLE hThread)
{
  int InformationThread; // eax
  int result; // eax
  _BYTE ThreadInformation[44]; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+5Ch] [rbp-Ch]

  InformationThread = NtQueryInformationThread(hThread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  if ( InformationThread < 0 )
  {
    BaseSetLastNTError(InformationThread);
    return 0x7FFFFFFF;
  }
  else
  {
    result = v4;
    if ( v4 == 16 )
    {
      return 15;
    }
    else if ( v4 == -16 )
    {
      return -15;
    }
  }
  return result;
}
