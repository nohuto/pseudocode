/*
 * XREFs of VerifyPackagePublisher @ 0x180083E90
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x18003EF10 (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x180083EF4 (--$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall VerifyPackagePublisher(_WORD *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  const WCHAR *v4; // r9
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 && (v6 = 0, ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(a1, &v6)) )
  {
    if ( a2 )
      *a2 = ((unsigned __int8)ReservedForLocalUse::StringContains<unsigned short const *>(
                                v4,
                                L"OID.2.25.311729368913984317654407730594956997722=1") != 0)
          + 1;
  }
  else
  {
    return 87;
  }
  return v2;
}
