/*
 * XREFs of SetThreadToken @ 0x1800647F0
 * Callers:
 *     ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x180090B24 (-ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetThreadToken(PHANDLE Thread, HANDLE Token)
{
  __int64 v2; // rcx
  int v3; // eax
  HANDLE ThreadInformation; // [rsp+38h] [rbp+10h] BYREF

  ThreadInformation = Token;
  if ( Thread )
    v2 = (__int64)*Thread;
  else
    v2 = -2LL;
  v3 = NtSetInformationThread((HANDLE)v2, ThreadImpersonationToken, &ThreadInformation, 8u);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
