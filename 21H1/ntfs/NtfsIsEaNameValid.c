/*
 * XREFs of NtfsIsEaNameValid @ 0x1C00FE5C4
 * Callers:
 *     NtfsBuildEaList @ 0x1C00FB8D8 (NtfsBuildEaList.c)
 *     NtfsQueryEaUserEaList @ 0x1C00FE334 (NtfsQueryEaUserEaList.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsEaNameValid(unsigned __int16 *a1)
{
  unsigned int v1; // edx
  unsigned int v2; // r9d
  __int64 v3; // r8

  v1 = *a1;
  if ( (unsigned __int16)(v1 - 1) > 0xFDu )
    return 0;
  v2 = 0;
  if ( *a1 )
  {
    do
    {
      v3 = *(unsigned __int8 *)(v2 + *((_QWORD *)a1 + 1));
      if ( (unsigned __int8)v3 >= 0x80u && (_BYTE)NlsMbOemCodePageTag && *((_WORD *)NlsOemLeadByteInfo + v3) )
      {
        ++v2;
      }
      else if ( (v3 & 0x80u) == 0LL && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v3) & 1) == 0 )
      {
        return 0;
      }
      ++v2;
    }
    while ( v2 < v1 );
  }
  return 1;
}
