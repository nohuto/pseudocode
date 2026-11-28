/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180040E30
 * Callers:
 *     PackageNameAndPublisherIdFromFamilyName @ 0x180069E60 (PackageNameAndPublisherIdFromFamilyName.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006DDDC (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     _lambda_7db5fce07bf941abd8aba27638a58f01_::operator() @ 0x18007DDF0 (_lambda_7db5fce07bf941abd8aba27638a58f01_--operator().c)
 *     ProductIdFromPackageFamilyName @ 0x1800CC140 (ProductIdFromPackageFamilyName.c)
 *     VerifyPackageFamilyName @ 0x1800CE680 (VerifyPackageFamilyName.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800D0D28 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800410B4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
        LPCWCH lpString1,
        unsigned int *a2,
        void *a3,
        _DWORD *a4,
        __int64 a5)
{
  LPCWCH v9; // rbx
  unsigned int v10; // edi
  WCHAR v11; // cx
  __int64 v12; // rdx
  __int64 v13; // rsi
  WCHAR v14; // cx
  _WORD *v15; // rbx
  unsigned int v16; // r9d
  const char *v17; // rdx
  char v18; // al
  __int64 result; // rax
  unsigned int v20; // edi
  unsigned __int16 v21; // cx

  if ( !lpString1 || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v9 = lpString1;
  v10 = 0;
  if ( *lpString1 != 95 )
  {
    v11 = *lpString1;
    v12 = 0x3FFFFFF01FFBLL;
    while ( v11 && v10 < 0x32 )
    {
      if ( (unsigned __int16)(v11 - 97) > 0x19u )
      {
        v21 = v11 - 45;
        if ( v21 > 0x2Du || !_bittest64(&v12, v21) )
          return 87LL;
      }
      v11 = v9[1];
      ++v9;
      ++v10;
      if ( v11 == 95 )
        goto LABEL_12;
    }
    if ( v11 != 95 )
      return 87LL;
  }
LABEL_12:
  if ( v10 - 3 > 0x2F )
    return 87LL;
  v13 = v10;
  if ( (unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v10, lpString1) )
    return 87LL;
  v14 = v9[1];
  v15 = v9 + 1;
  v16 = 0;
  if ( !v14 )
    return 87LL;
  while ( v16 < 0xD )
  {
    v17 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
    v18 = 49;
    while ( v14 != v18 )
    {
      v18 = *++v17;
      if ( !v18 )
        return 87LL;
    }
    v14 = v15[1];
    ++v15;
    ++v16;
    if ( !v14 )
      goto LABEL_21;
  }
  if ( *v15 )
    return 87LL;
LABEL_21:
  if ( v16 != 13 )
    return 87LL;
  v20 = v10 + 1;
  if ( *a2 < v20 || *a4 < 0xEu )
  {
    *a2 = v20;
    result = 122LL;
    *a4 = 14;
  }
  else
  {
    memcpy_0(a3, lpString1, 2 * v13);
    *((_WORD *)a3 + v13) = 0;
    *(_OWORD *)a5 = *(_OWORD *)&lpString1[v13 + 1];
    *(_QWORD *)(a5 + 16) = *(_QWORD *)&lpString1[v13 + 9];
    *(_DWORD *)(a5 + 24) = *(_DWORD *)&lpString1[v13 + 13];
    result = 0LL;
    *a2 = v20;
    *a4 = 14;
  }
  return result;
}
