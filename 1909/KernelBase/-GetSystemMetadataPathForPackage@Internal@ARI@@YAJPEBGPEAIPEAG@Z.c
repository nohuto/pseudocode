/*
 * XREFs of ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180027144
 * Callers:
 *     GetSystemMetadataPathForPackage @ 0x180026750 (GetSystemMetadataPathForPackage.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180026968 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022070 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180027288 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800283E0 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

signed int __fastcall ARI::Internal::GetSystemMetadataPathForPackage(
        WCHAR *lpString1,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int v7; // edx
  NTSTATUS v8; // eax
  unsigned __int16 *v9; // r8
  unsigned int v10; // r11d
  signed int result; // eax
  unsigned int v12; // edi
  __int64 v13; // rcx
  size_t v14; // r8
  unsigned int v15; // [rsp+20h] [rbp-128h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-120h] BYREF
  _DWORD v17[60]; // [rsp+30h] [rbp-118h] BYREF

  if ( !lpString1 )
    return 87;
  memset_0(v17, 0, sizeof(v17));
  v15 = 240;
  if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                       lpString1,
                       v7,
                       &v15,
                       v17)
    || !a2
    || *(_DWORD *)a2 && !a3 )
  {
    return 87;
  }
  v8 = RtlStringCchLengthW(lpString1, 0x80uLL, &v16);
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
      v12 = v16 + v15 + 10;
      if ( *(_DWORD *)a2 < v12 )
      {
        *(_DWORD *)a2 = v12;
        return 122;
      }
      else
      {
        v13 = v15;
        v14 = 2 * v16 + 2;
        *(_OWORD *)((char *)a3 + 2 * v15 - 2) = *(_OWORD *)L"\\Packages\\";
        *(unsigned int *)((char *)a3 + 2 * v13 + 14) = *(_DWORD *)L"s\\";
        memcpy_0((char *)a3 + 2 * v13 + 18, lpString1, v14);
        result = 0;
        *(_DWORD *)a2 = v12;
      }
    }
  }
  return result;
}
