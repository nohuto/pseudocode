/*
 * XREFs of FileTimeToLocalFileTime @ 0x180012860
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemTimeAndBias @ 0x1800919C0 (GetSystemTimeAndBias.c)
 */

BOOL __stdcall FileTimeToLocalFileTime(const FILETIME *lpFileTime, LPFILETIME lpLocalFileTime)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  FILETIME v6; // [rsp+38h] [rbp+10h]

  if ( *(_DWORD *)(BaseStaticServerData + 2672) == -1 )
  {
    GetSystemTimeAndBias(&v5, 0LL, 0LL);
  }
  else
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(BaseStaticServerData + 2660);
      if ( HIDWORD(v5) == *(_DWORD *)(BaseStaticServerData + 2668) )
        break;
      _mm_pause();
    }
  }
  v6 = *lpFileTime;
  *lpLocalFileTime = (struct _FILETIME)(*(_QWORD *)&v6 - v5);
  return 1;
}
