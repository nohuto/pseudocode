/*
 * XREFs of NtfsIsEaNameValid @ 0x1C00E40E8
 * Callers:
 *     NtfsQueryEaUserEaList @ 0x1C00E3D14 (NtfsQueryEaUserEaList.c)
 *     NtfsBuildEaList @ 0x1C012D308 (NtfsBuildEaList.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsEaNameValid(unsigned __int16 *a1)
{
  unsigned __int16 v1; // dx
  unsigned int v2; // r9d
  __int64 v3; // r11
  char v4; // r8

  v1 = *a1;
  if ( (unsigned __int16)(*a1 - 1) > 0xFDu )
    return 0;
  v2 = 0;
  if ( v1 )
  {
    v3 = *((_QWORD *)a1 + 1);
    do
    {
      v4 = *(_BYTE *)(v2 + v3);
      if ( (unsigned __int8)v4 >= 0x80u
        && (_BYTE)NlsMbOemCodePageTag
        && *((_WORD *)NlsOemLeadByteInfo + (unsigned __int8)v4) )
      {
        ++v2;
      }
      else if ( v4 >= 0 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + *(unsigned __int8 *)(v2 + v3)) & 1) == 0 )
      {
        return 0;
      }
      ++v2;
    }
    while ( v2 < v1 );
  }
  return 1;
}
