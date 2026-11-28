/*
 * XREFs of ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800ED520
 * Callers:
 *     PackageFullNameFromId @ 0x1800EA6D0 (PackageFullNameFromId.c)
 *     VerifyPackageId @ 0x1800EA890 (VerifyPackageId.c)
 *     GetPackagePath @ 0x1800EB970 (GetPackagePath.c)
 * Callees:
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18003D010 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x18003F320 (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 *     ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x1800EC844 (--$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x1800EC988 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800ECB4C (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 *     ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x1800ECC70 (--$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z.c)
 *     ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800ECD60 (--$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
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
  __int64 v13; // rcx
  unsigned __int16 *v14; // rsi
  __int64 v15; // r14
  char v16; // al
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // r14d
  _BYTE v21[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v23; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 Src[128]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, 0xFEuLL);
  v6 = *(const WCHAR **)(a1 + 16);
  v23 = 0;
  v22 = 0;
  if ( !ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(v6, v7, &v23) )
    return 87LL;
  v8 = v23 + 1;
  Src[v23] = 95;
  if ( !ReservedForLocalUse::FormatVersion<unsigned short>((unsigned __int16 *)(a1 + 8), 127 - v8, &v22, &Src[v8]) )
    return 87LL;
  v9 = (unsigned int)(v8 + v22);
  v10 = (unsigned int)(v9 + 1);
  Src[v9] = 95;
  if ( !ReservedForLocalUse::FormatArchitecture<unsigned short,unsigned short const *>(
          *(_DWORD *)(a1 + 4),
          127 - v10,
          (unsigned int *)&v22,
          (__int64)&Src[v10]) )
    return 87LL;
  v11 = (unsigned int)(v10 + v22);
  v21[0] = 0;
  v12 = (unsigned int)(v11 + 1);
  Src[v11] = 95;
  if ( !ReservedForLocalUse::FormatResourceId<unsigned short,unsigned short const *>(
          *(unsigned __int16 **)(a1 + 32),
          127 - v12,
          (unsigned int *)&v22,
          &Src[v12],
          v21)
    || v21[0] && *(_DWORD *)(a1 + 4) != 11 )
  {
    return 87LL;
  }
  v13 = (unsigned int)(v12 + v22);
  v22 = 0;
  v14 = *(unsigned __int16 **)(a1 + 40);
  Src[v13] = 95;
  v15 = (unsigned int)(v13 + 1);
  v23 = v13 + 1;
  v16 = v14
      ? ReservedForLocalUse::IsPublisherIdValid<unsigned short,unsigned short const *>(v14, (unsigned int *)&v22)
      : ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(
          *(_WORD **)(a1 + 24),
          (unsigned int *)&v22);
  if ( !v16 )
    return 87LL;
  if ( *a2 < (unsigned int)(v15 + 14) )
  {
    *a2 = v15 + 14;
    return 122LL;
  }
  if ( v14 )
  {
    memcpy_0(&Src[v15], v14, 2LL * (unsigned int)v22);
    v20 = v15 + 13;
    goto LABEL_25;
  }
  v18 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
          v22,
          *(unsigned __int8 **)(a1 + 24),
          127,
          &v23,
          (__int64)Src);
  v19 = v18;
  if ( v18 >= 0 )
  {
    v20 = v23;
LABEL_25:
    memcpy_0(a3, Src, 2LL * v20);
    *((_WORD *)a3 + v20) = 0;
    *a2 = v20 + 1;
    return 0LL;
  }
  if ( (v18 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)v18;
  return v19;
}
