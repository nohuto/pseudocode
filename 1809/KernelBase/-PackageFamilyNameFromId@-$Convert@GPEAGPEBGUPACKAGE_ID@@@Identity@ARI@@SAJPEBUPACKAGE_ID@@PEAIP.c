/*
 * XREFs of ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180020590
 * Callers:
 *     AddPackageToFamilyXref @ 0x180006220 (AddPackageToFamilyXref.c)
 *     PackageFamilyNameFromId @ 0x1800090A0 (PackageFamilyNameFromId.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001D858 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     PackageFamilyNameFromFullName @ 0x180066E10 (PackageFamilyNameFromFullName.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180080D60 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800DD390 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800DE040 (GetPackageFamilyNameFromProgId.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800DF328 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     RemovePackageFromFamilyXref @ 0x1800DF600 (RemovePackageFromFamilyXref.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800E9EDC (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180005C44 (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180005D38 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180020700 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180020B00 (--$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  const WCHAR *v6; // rcx
  unsigned int v7; // ecx
  __int64 v8; // r11
  __int64 v9; // rsi
  char v10; // al
  const void *v11; // r11
  unsigned int v12; // esi
  int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // [rsp+30h] [rbp-69h] BYREF
  int v17[3]; // [rsp+34h] [rbp-65h] BYREF
  _WORD Src[64]; // [rsp+40h] [rbp-59h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, sizeof(Src));
  v6 = *(const WCHAR **)(a1 + 16);
  v16 = 0;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(v6) )
    return 87LL;
  v7 = v16;
  v8 = *(_QWORD *)(a1 + 40);
  v17[0] = 0;
  Src[v16] = 95;
  v9 = v7 + 1;
  v16 = v7 + 1;
  v10 = v8
      ? ReservedForLocalUse::IsPublisherIdValid<unsigned short,unsigned short const *>(v8, v17)
      : ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(*(_WORD **)(a1 + 24), v17);
  if ( !v10 )
    return 87LL;
  if ( *a2 < (unsigned int)(v9 + 14) )
  {
    *a2 = v9 + 14;
    return 122LL;
  }
  else
  {
    if ( v11 )
    {
      memcpy_0(&Src[v9], v11, 2LL * (unsigned int)v17[0]);
      v12 = v9 + 13;
LABEL_12:
      memcpy_0(a3, Src, 2LL * v12);
      *((_WORD *)a3 + v12) = 0;
      *a2 = v12 + 1;
      return 0LL;
    }
    v14 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
            v17[0],
            *(unsigned __int8 **)(a1 + 24),
            64,
            &v16,
            (__int64)Src);
    v15 = v14;
    if ( v14 >= 0 )
    {
      v12 = v16;
      goto LABEL_12;
    }
    if ( (v14 & 0x1FFF0000) == 0x70000 )
      return (unsigned __int16)v14;
    return v15;
  }
}
