/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18002148C
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000504C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180077BCC (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x180077E00 (PackageNameAndPublisherIdFromFamilyName.c)
 *     _lambda_3cba297c5577590c6e7ef85b41f5b6a9_::operator() @ 0x18008EFE8 (_lambda_3cba297c5577590c6e7ef85b41f5b6a9_--operator().c)
 *     VerifyPackageFamilyName @ 0x1800E1670 (VerifyPackageFamilyName.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800216B8 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
        const WCHAR *a1,
        unsigned int *a2,
        void *a3,
        _DWORD *a4,
        __int64 a5)
{
  const WCHAR *v9; // rbx
  unsigned int v10; // edi
  WCHAR v11; // cx
  __int64 v12; // r12
  __int64 result; // rax
  const char *v14; // r8
  char v15; // dl
  unsigned __int16 *v16; // rbx
  unsigned int v17; // ecx
  unsigned __int16 v18; // ax
  unsigned int v19; // edi

  if ( !a1 || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v9 = a1;
  v10 = 0;
  if ( *a1 != 95 )
  {
    v11 = *a1;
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
  if ( (unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v10, a1) )
    return 87LL;
  v16 = (unsigned __int16 *)(v9 + 1);
  v17 = 0;
  v18 = *v16;
  if ( !*v16 )
    return 87LL;
  while ( v17 < 0xD )
  {
    v14 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
    v15 = 49;
    while ( v18 != v15 )
    {
      v15 = *++v14;
      if ( !*v14 )
        return 87LL;
    }
    ++v16;
    ++v17;
    v18 = *v16;
    if ( !*v16 )
      goto LABEL_26;
  }
  if ( *v16 )
    return 87LL;
LABEL_26:
  if ( v17 != 13 )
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
    memcpy_0(a3, a1, 2 * v12);
    *((_WORD *)a3 + v12) = 0;
    *(_OWORD *)a5 = *(_OWORD *)&a1[v12 + 1];
    *(_QWORD *)(a5 + 16) = *(_QWORD *)&a1[v12 + 9];
    *(_DWORD *)(a5 + 24) = *(_DWORD *)&a1[v12 + 13];
    result = 0LL;
    *a2 = v19;
    *a4 = 14;
  }
  return result;
}
