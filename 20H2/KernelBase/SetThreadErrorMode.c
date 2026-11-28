/*
 * XREFs of SetThreadErrorMode @ 0x18006C680
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetThreadErrorMode(DWORD dwNewMode, LPDWORD lpOldMode)
{
  __int16 v3; // r8
  DWORD v4; // ecx
  int v5; // edx
  ULONG v6; // ecx
  NTSTATUS v7; // eax
  ULONG v8; // r8d
  DWORD v9; // ecx
  NTSTATUS v11; // ecx
  ULONG OldMode; // [rsp+30h] [rbp+8h] BYREF

  v3 = dwNewMode;
  if ( (dwNewMode & 0xFFFF7FFC) != 0 )
  {
    v11 = -1073741811;
LABEL_16:
    BaseSetLastNTError(v11);
    return 0;
  }
  v4 = 16 * (dwNewMode & 1);
  v5 = v4 | 0x20;
  if ( (v3 & 2) == 0 )
    v5 = v4;
  v6 = v5 | 0x40;
  if ( (v3 & 0x8000) == 0 )
    v6 = v5;
  v7 = RtlSetThreadErrorMode(v6, &OldMode);
  if ( v7 < 0 )
  {
    v11 = v7;
    goto LABEL_16;
  }
  if ( lpOldMode )
  {
    v8 = (OldMode >> 4) & 1 | 2;
    if ( (OldMode & 0x20) == 0 )
      v8 = (OldMode >> 4) & 1;
    v9 = v8 | 0x8000;
    if ( (OldMode & 0x40) == 0 )
      v9 = v8;
    *lpOldMode = v9;
  }
  return 1;
}
