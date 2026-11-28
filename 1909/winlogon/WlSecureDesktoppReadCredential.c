/*
 * XREFs of WlSecureDesktoppReadCredential @ 0x14008B53C
 * Callers:
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x14008B2F4 (WlSecureDesktoppCompleteConfirmationRequest.c)
 * Callees:
 *     MyRtlAdjustPrivilege @ 0x14008CA24 (MyRtlAdjustPrivilege.c)
 */

__int64 __fastcall WlSecureDesktoppReadCredential(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, PVOID *a5)
{
  __int64 v7; // r14
  char v9; // si
  NTSTATUS v10; // eax
  DWORD LastError; // ebx
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF

  v7 = a2;
  LOBYTE(a2) = 1;
  v9 = 0;
  v10 = MyRtlAdjustPrivilege(31LL, a2, 0LL, v13);
  if ( v10 >= 0 )
  {
    if ( (unsigned int)CredReadByTokenHandle(a1, v7, a3, a4, a5) )
    {
      v9 = 1;
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
    }
    MyRtlAdjustPrivilege(31LL, 0LL, 0LL, v13);
  }
  else
  {
    LastError = RtlNtStatusToDosError(v10);
  }
  if ( LastError && v9 )
  {
    CredFree(*a5);
    *a5 = 0LL;
  }
  return LastError;
}
