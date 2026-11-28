/*
 * XREFs of sub_140078114 @ 0x140078114
 * Callers:
 *     sub_140077EB8 @ 0x140077EB8 (sub_140077EB8.c)
 * Callees:
 *     sub_140079744 @ 0x140079744 (sub_140079744.c)
 */

__int64 __fastcall sub_140078114(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, PVOID *a5)
{
  __int64 v7; // r14
  char v9; // si
  NTSTATUS v10; // eax
  DWORD LastError; // ebx
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF

  v7 = a2;
  LOBYTE(a2) = 1;
  v9 = 0;
  v10 = sub_140079744(31LL, a2, 0LL, v13);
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
    sub_140079744(31LL, 0LL, 0LL, v13);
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
