/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006DDDC
 * Callers:
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180028EE8 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     GetSystemMetadataPathForPackageFamily @ 0x1800CFAE0 (GetSystemMetadataPathForPackageFamily.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800D7CFC (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18002A018 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18002A118 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180040E30 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

signed int __fastcall ARI::Internal::GetSystemMetadataPathForPackageFamily(
        const WCHAR *this,
        unsigned __int16 *a2,
        BYTE *a3,
        unsigned __int16 *a4)
{
  int v7; // eax
  NTSTATUS v8; // eax
  unsigned __int16 *v9; // r8
  unsigned int v10; // r11d
  signed int result; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  size_t v14; // r8
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  if ( !this )
    return 87;
  LODWORD(v16) = 0;
  v15 = 0;
  v7 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
         this,
         (unsigned int *)&v16,
         0LL,
         &v15,
         0LL);
  if ( v7 != 122 )
  {
    if ( v7 )
      return 87;
  }
  if ( !a2 || *(_DWORD *)a2 && !a3 )
    return 87;
  v8 = RtlStringCchLengthW(this, 65LL, &v16);
  if ( v8 < 0 )
  {
    result = RtlNtStatusToDosErrorNoTeb(v8);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v15 = v10;
    result = ARI::Internal::GetSystemMetadataPath((ARI::Internal *)&v15, a3, v9);
    if ( result )
    {
      if ( result == 122 )
        *(_DWORD *)a2 = v15 + v16 + 10;
    }
    else
    {
      v12 = v15;
      v13 = v16 + v15 + 10;
      if ( *(_DWORD *)a2 < v13 )
      {
        *(_DWORD *)a2 = v13;
        return 122;
      }
      else
      {
        v14 = 2 * v16 + 2;
        *(_OWORD *)&a3[2 * v15 - 2] = *(_OWORD *)L"\\Families\\";
        *(_DWORD *)&a3[2 * v12 + 14] = *(_DWORD *)L"s\\";
        memcpy_0(&a3[2 * v12 + 18], this, v14);
        result = 0;
        *(_DWORD *)a2 = v13;
      }
    }
  }
  return result;
}
