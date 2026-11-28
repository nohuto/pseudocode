/*
 * XREFs of VerifyPackagePublisherA @ 0x1800EA990
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x1800ECDC8 (--$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 *     ??$StringContains@PEBD@ReservedForLocalUse@@YA_NPEBD0@Z @ 0x1800ED02C (--$StringContains@PEBD@ReservedForLocalUse@@YA_NPEBD0@Z.c)
 */

__int64 __fastcall VerifyPackagePublisherA(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  char *v5; // r9
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( a1 && (v7 = 0, (unsigned __int8)ReservedForLocalUse::IsPublisherValid<char,char const *>(a1, &v7, a3, a1)) )
  {
    if ( a2 )
      *a2 = ((unsigned __int8)ReservedForLocalUse::StringContains<char const *>(
                                v5,
                                "OID.2.25.311729368913984317654407730594956997722=1") != 0)
          + 1;
  }
  else
  {
    return 87;
  }
  return v3;
}
