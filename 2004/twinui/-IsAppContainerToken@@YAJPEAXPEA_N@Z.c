/*
 * XREFs of ?IsAppContainerToken@@YAJPEAXPEA_N@Z @ 0x1803E2BF4
 * Callers:
 *     ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x1803E2C78 (-IsRunningInAppContainer@@YAJPEAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsAppContainerToken(void *a1, bool *a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  signed int v5; // eax
  int TokenInformation; // [rsp+48h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  TokenInformation = 0;
  ReturnLength = 0;
  *a2 = 0;
  v4 = NtQueryInformationToken(a1, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( v4 < 0 )
  {
    v5 = RtlNtStatusToDosError(v4);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 >= 0 )
      return (unsigned int)-2147467259;
    return (unsigned int)v5;
  }
  else
  {
    *a2 = TokenInformation != 0;
  }
  return v2;
}
