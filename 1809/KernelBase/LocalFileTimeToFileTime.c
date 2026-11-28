/*
 * XREFs of LocalFileTimeToFileTime @ 0x180010630
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800031E0 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 * Callees:
 *     GetSystemTimeAndBias @ 0x1800919C0 (GetSystemTimeAndBias.c)
 */

BOOL __stdcall LocalFileTimeToFileTime(const FILETIME *lpLocalFileTime, LPFILETIME lpFileTime)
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
  v6 = *lpLocalFileTime;
  *lpFileTime = (struct _FILETIME)(v5 + *(_QWORD *)&v6);
  return 1;
}
