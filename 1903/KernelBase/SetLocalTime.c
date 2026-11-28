/*
 * XREFs of SetLocalTime @ 0x1800FB9B0
 * Callers:
 *     <none>
 * Callees:
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180019F34 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetLocalTime(const SYSTEMTIME *lpSystemTime)
{
  BOOL v1; // edi
  int v3; // ebx
  int v5; // ecx
  signed __int32 v6[8]; // [rsp+0h] [rbp-30h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+20h] [rbp-10h] BYREF
  PVOID ReturnedState; // [rsp+28h] [rbp-8h] BYREF
  ULONG Privilege; // [rsp+58h] [rbp+28h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h]
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(BaseStaticServerData + 2672) == -1 )
  {
    while ( 1 )
    {
      v5 = MEMORY[0x7FFE025C];
      v10 = MEMORY[0x7FFE0020];
      _InterlockedOr(v6, 0);
      if ( v5 == MEMORY[0x7FFE025C] && (v5 & 1) == 0 )
        break;
      _mm_pause();
    }
  }
  else
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)(BaseStaticServerData + 2660);
      if ( HIDWORD(v10) == *(_DWORD *)(BaseStaticServerData + 2668) )
        break;
      _mm_pause();
    }
  }
  if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpSystemTime, &v11) )
  {
    SystemTime.QuadPart = v11 + v10;
    Privilege = 12;
    v3 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
    if ( v3 >= 0 )
    {
      v3 = NtSetSystemTime(&SystemTime, 0LL);
      RtlReleasePrivilege(ReturnedState);
      if ( v3 >= 0 )
        return 1;
    }
  }
  else
  {
    v3 = -1073741811;
  }
  BaseSetLastNTError(v3);
  return v1;
}
