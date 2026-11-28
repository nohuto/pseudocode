/*
 * XREFs of ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800E3764
 * Callers:
 *     ?PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z @ 0x1800DD424 (-PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z.c)
 *     PackageFullNameFromId @ 0x1800E1B70 (PackageFullNameFromId.c)
 *     VerifyPackageId @ 0x1800E1D30 (VerifyPackageId.c)
 *     GetPackagePath @ 0x1800E2640 (GetPackagePath.c)
 * Callees:
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180005C44 (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180005D38 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180020700 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180020B00 (--$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x1800E2BDC (--$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z.c)
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800E2E6C (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 *     ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x1800E2F8C (--$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rsi
  _WORD *v13; // r11
  __int64 v14; // rcx
  __int64 v15; // rsi
  const void *v17; // r11
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // esi
  _BYTE v22[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v24; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t Src[128]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, 0xFEuLL);
  v6 = *(const WCHAR **)(a1 + 16);
  v24 = 0;
  v23 = 0;
  if ( !ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(v6, v7, (int *)&v24, (__int64)Src) )
    return 87LL;
  v8 = v24 + 1;
  Src[v24] = 95;
  if ( !ReservedForLocalUse::FormatVersion<unsigned short>((unsigned __int16 *)(a1 + 8), 127 - v8, &v23, &Src[v8]) )
    return 87LL;
  v9 = (unsigned int)(v8 + v23);
  v10 = (unsigned int)(v9 + 1);
  Src[v9] = 95;
  if ( !ReservedForLocalUse::FormatArchitecture<unsigned short,unsigned short const *>(
          *(_DWORD *)(a1 + 4),
          127 - v10,
          (unsigned int *)&v23,
          (__int64)&Src[v10]) )
    return 87LL;
  v11 = (unsigned int)(v10 + v23);
  v22[0] = 0;
  v12 = (unsigned int)(v11 + 1);
  Src[v11] = 95;
  if ( !ReservedForLocalUse::FormatResourceId<unsigned short,unsigned short const *>(
          *(unsigned __int16 **)(a1 + 32),
          127 - v12,
          (unsigned int *)&v23,
          &Src[v12],
          v22)
    || v22[0] && *(_DWORD *)(a1 + 4) != 11 )
  {
    return 87LL;
  }
  v13 = *(_WORD **)(a1 + 40);
  v14 = (unsigned int)(v12 + v23);
  v23 = 0;
  Src[v14] = 95;
  v15 = (unsigned int)(v14 + 1);
  v24 = v14 + 1;
  if ( !(v13
       ? ReservedForLocalUse::IsPublisherIdValid<unsigned short,unsigned short const *>(v13, (unsigned int *)&v23)
       : ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(*(_WORD **)(a1 + 24), &v23)) )
    return 87LL;
  if ( *a2 < (unsigned int)(v15 + 14) )
  {
    *a2 = v15 + 14;
    return 122LL;
  }
  if ( v17 )
  {
    memcpy_0(&Src[v15], v17, 2LL * (unsigned int)v23);
    v21 = v15 + 13;
    goto LABEL_25;
  }
  v19 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
          v23,
          *(unsigned __int8 **)(a1 + 24),
          127,
          &v24,
          (__int64)Src);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v21 = v24;
LABEL_25:
    memcpy_0(a3, Src, 2LL * v21);
    *((_WORD *)a3 + v21) = 0;
    *a2 = v21 + 1;
    return 0LL;
  }
  if ( (v19 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)v19;
  return v20;
}
