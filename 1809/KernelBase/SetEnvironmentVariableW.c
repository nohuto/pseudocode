/*
 * XREFs of SetEnvironmentVariableW @ 0x18006B790
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEnvironmentVariableW(LPCWSTR lpName, LPCWSTR lpValue)
{
  SIZE_T v2; // r8
  SIZE_T ValueLength; // rax
  int v4; // eax

  v2 = -1LL;
  if ( lpValue )
  {
    ValueLength = -1LL;
    do
      ++ValueLength;
    while ( lpValue[ValueLength] );
  }
  else
  {
    ValueLength = 0LL;
  }
  do
    ++v2;
  while ( lpName[v2] );
  v4 = RtlSetEnvironmentVar(0LL, lpName, v2, lpValue, ValueLength);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
