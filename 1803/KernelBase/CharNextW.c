/*
 * XREFs of CharNextW @ 0x180055BA0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

LPWSTR __stdcall CharNextW(LPCWSTR lpsz)
{
  LPCWSTR v1; // rbx
  WCHAR v2; // dx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = lpsz;
  if ( *lpsz )
  {
    v1 = lpsz + 1;
    v2 = lpsz[1];
    if ( v2 )
    {
      while ( v1 != (LPCWSTR)&v4 )
      {
        if ( (*(_WORD *)(qword_18023F550
                       + 6LL
                       * *(unsigned __int8 *)((v2 & 0xF)
                                            + (unsigned int)*(unsigned __int16 *)(qword_18023F558
                                                                                + 2
                                                                                * (((unsigned __int64)(unsigned __int8)v2 >> 4)
                                                                                 + ((unsigned __int64)*(unsigned __int16 *)(qword_18023F558 + 2LL * HIBYTE(v2)) >> 1)))
                                            + qword_18023F558)
                       + 4) & 0x801) != 0
          && (*(_WORD *)(qword_18023F550
                       + 6LL
                       * *(unsigned __int8 *)((v2 & 0xF)
                                            + (unsigned int)*(unsigned __int16 *)(qword_18023F558
                                                                                + 2
                                                                                * (((unsigned __int64)(unsigned __int8)v2 >> 4)
                                                                                 + ((unsigned __int64)*(unsigned __int16 *)(qword_18023F558 + 2LL * HIBYTE(v2)) >> 1)))
                                            + qword_18023F558)
                       + 4) & 0x9000) == 0 )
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
