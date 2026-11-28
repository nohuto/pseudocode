/*
 * XREFs of CharNextW @ 0x180063500
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 */

LPWSTR __stdcall CharNextW(LPCWSTR lpsz)
{
  LPCWSTR v1; // rbx
  WCHAR v2; // ax
  __int16 v3; // cx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = lpsz;
  if ( *lpsz )
  {
    v2 = lpsz[1];
    v1 = lpsz + 1;
    if ( v2 )
    {
      while ( v1 != (LPCWSTR)&v5 )
      {
        v3 = *(_WORD *)(qword_18026D230
                      + 6LL
                      * *(unsigned __int8 *)((v2 & 0xF)
                                           + qword_18026D238
                                           + *(unsigned __int16 *)(qword_18026D238
                                                                 + 2
                                                                 * (((unsigned __int64)(unsigned __int8)v2 >> 4)
                                                                  + ((unsigned __int64)*(unsigned __int16 *)(qword_18026D238 + 2 * ((unsigned __int64)v2 >> 8)) >> 1))))
                      + 4);
        if ( (v3 & 0x801) != 0 && (v3 & 0x9000) == 0 )
        {
          v2 = v1[1];
          ++v1;
          if ( v2 )
            continue;
        }
        return (LPWSTR)v1;
      }
      SetLastError_0(0x57u);
    }
  }
  return (LPWSTR)v1;
}
