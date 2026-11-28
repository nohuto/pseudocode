/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18003DD24
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000CB6C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x180039474 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800817C8 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x180086280 (PackageNameAndPublisherIdFromFamilyName.c)
 *     VerifyPackageFamilyName @ 0x1800EA770 (VerifyPackageFamilyName.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18003DEE8 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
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
  __int64 v12; // r12
  unsigned __int16 *v13; // rbx
  unsigned int v14; // ecx
  unsigned __int16 v15; // ax
  const char *v16; // r8
  char v17; // dl
  __int64 result; // rax
  unsigned int v19; // edi

  if ( !lpString1 || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v9 = lpString1;
  v10 = 0;
  if ( *lpString1 != 95 )
  {
    v11 = *lpString1;
    while ( v11 && v10 < 0x32 )
    {
      if ( (unsigned __int16)(v11 - 97) > 0x19u
        && (unsigned __int16)(v11 - 65) > 0x19u
        && (unsigned __int16)(v11 - 45) > 1u
        && (unsigned __int16)(v11 - 48) > 9u )
      {
        return 87LL;
      }
      ++v9;
      ++v10;
      v11 = *v9;
      if ( *v9 == 95 )
        goto LABEL_13;
    }
    if ( v11 != 95 )
      return 87LL;
  }
LABEL_13:
  if ( v10 - 3 > 0x2F )
    return 87LL;
  v12 = v10;
  if ( (unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v10, lpString1) )
    return 87LL;
  v13 = (unsigned __int16 *)(v9 + 1);
  v14 = 0;
  v15 = *v13;
  if ( !*v13 )
    return 87LL;
  while ( v14 < 0xD )
  {
    v16 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
    v17 = 49;
    while ( v15 != v17 )
    {
      v17 = *++v16;
      if ( !*v16 )
        return 87LL;
    }
    ++v13;
    ++v14;
    v15 = *v13;
    if ( !*v13 )
      goto LABEL_26;
  }
  if ( *v13 )
    return 87LL;
LABEL_26:
  if ( v14 != 13 )
    return 87LL;
  v19 = v10 + 1;
  if ( *a2 < v19 || *a4 < 0xEu )
  {
    *a2 = v19;
    result = 122LL;
    *a4 = 14;
  }
  else
  {
    memcpy_0(a3, lpString1, 2 * v12);
    *((_WORD *)a3 + v12) = 0;
    *(_OWORD *)a5 = *(_OWORD *)&lpString1[v12 + 1];
    *(_QWORD *)(a5 + 16) = *(_QWORD *)&lpString1[v12 + 9];
    *(_DWORD *)(a5 + 24) = *(_DWORD *)&lpString1[v12 + 13];
    result = 0LL;
    *a2 = v19;
    *a4 = 14;
  }
  return result;
}
