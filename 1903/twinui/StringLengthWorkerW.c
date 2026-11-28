/*
 * XREFs of StringLengthWorkerW @ 0x180082F10
 * Callers:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800531C8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180082D88 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x1800842B0 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180169BE8 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringLengthWorkerW(const wchar_t *psz, unsigned __int64 cchMax, unsigned __int64 *pcchLength)
{
  unsigned __int64 i; // r9
  __int64 result; // rax

  for ( i = cchMax; cchMax; --cchMax )
  {
    if ( !*psz )
      break;
    ++psz;
  }
  result = cchMax == 0 ? 0x80070057 : 0;
  if ( pcchLength )
  {
    if ( cchMax )
      *pcchLength = i - cchMax;
    else
      *pcchLength = 0LL;
  }
  return result;
}
