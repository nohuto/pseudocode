/*
 * XREFs of CharNextW @ 0x1800629D0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 */

LPWSTR __stdcall CharNextW(LPCWSTR lpsz)
{
  LPCWSTR v1; // rbx
  WCHAR v2; // ax
  __int64 v3; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = lpsz;
  if ( *lpsz )
  {
    v1 = lpsz + 1;
    v2 = lpsz[1];
    if ( v2 )
    {
      while ( v1 != (LPCWSTR)&v5 )
      {
        v3 = 3LL
           * *(unsigned __int8 *)((v2 & 0xF)
                                + qword_18028D238
                                + *(unsigned __int16 *)(qword_18028D238
                                                      + 2
                                                      * (((unsigned __int64)(unsigned __int8)v2 >> 4)
                                                       + ((unsigned __int64)*(unsigned __int16 *)(qword_18028D238
                                                                                                + 2
                                                                                                * ((unsigned __int64)v2 >> 8)) >> 1))));
        if ( (*(_WORD *)(qword_18028D230 + 2 * v3 + 4) & 0x801) != 0
          && (*(_WORD *)(qword_18028D230 + 2 * v3 + 4) & 0x9000) == 0 )
        {
          v2 = *++v1;
          if ( *v1 )
            continue;
        }
        return (LPWSTR)v1;
      }
      SetLastError_0(0x57u);
    }
  }
  return (LPWSTR)v1;
}
