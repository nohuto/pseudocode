/*
 * XREFs of ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800742A0
 * Callers:
 *     PackageFullNameFromId @ 0x1800766F0 (PackageFullNameFromId.c)
 *     ?PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z @ 0x1800C887C (-PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z.c)
 *     VerifyPackageId @ 0x1800CE7A0 (VerifyPackageId.c)
 *     GetPackagePath @ 0x1800CF6B0 (GetPackagePath.c)
 * Callees:
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800041A8 (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18000445C (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800408C4 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800410B4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180074240 (--$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x180074488 (--$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z.c)
 *     ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x1800744FC (--$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180074564 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int16 *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned int v13; // eax
  int v14; // edx
  unsigned __int16 *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r14
  bool IsPublisherId; // al
  unsigned int v19; // r14d
  bool v21; // zf
  unsigned int v22; // r10d
  __int16 *v23; // r8
  unsigned int v24; // esi
  __int16 v25; // r14
  int v26; // edx
  __int64 v27; // r8
  const WCHAR *v28; // r9
  __int64 v29; // r11
  int v30; // eax
  unsigned int v31; // ecx
  int v32; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v33[3]; // [rsp+34h] [rbp-CCh] BYREF
  _WORD Src[128]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, 0xFEuLL);
  v6 = *(const WCHAR **)(a1 + 16);
  v33[0] = 0;
  v32 = 0;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(v6) )
    return 87LL;
  v7 = (unsigned int)(v33[0] + 1);
  Src[v33[0]] = 95;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatVersion<unsigned short>(
                           a1 + 8,
                           (unsigned int)(127 - v7),
                           &v32,
                           &Src[v7]) )
    return 87LL;
  v8 = (unsigned int)(v7 + v32);
  v9 = (unsigned int)(v8 + 1);
  Src[v8] = 95;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatArchitecture<unsigned short,unsigned short const *>(
                           *(unsigned int *)(a1 + 4),
                           (unsigned int)(127 - v9),
                           &v32,
                           &Src[v9]) )
    return 87LL;
  v10 = *(__int16 **)(a1 + 32);
  v11 = (unsigned int)(v9 + v32);
  v12 = (unsigned int)(v11 + 1);
  Src[v11] = 95;
  v13 = 127 - v12;
  if ( v10 && *v10 )
  {
    if ( *v10 != 126 || v10[1] )
    {
      v22 = 30;
      v23 = v10;
      v24 = 0;
      if ( v13 < 0x1E )
        v22 = 127 - v12;
      while ( v24 < v22 )
      {
        v25 = *v23;
        if ( !ReservedForLocalUse::IsCharacterValid<unsigned short>(*v23) )
          break;
        *(_WORD *)(v29 + v27) = v25;
        v24 += v26;
        v23 = (__int16 *)(v27 + 2);
        if ( !*v23 )
        {
          if ( ReservedForLocalUse::IsStringProhibited<unsigned short>(v24, v28) )
            return 87LL;
          v14 = v24;
          goto LABEL_10;
        }
      }
      return 87LL;
    }
    if ( !v13 )
      return 87LL;
    v21 = *(_DWORD *)(a1 + 4) == 11;
    v14 = 1;
    Src[v12] = 126;
    if ( !v21 )
      return 87LL;
  }
  else
  {
    v14 = 0;
  }
LABEL_10:
  v15 = *(unsigned __int16 **)(a1 + 40);
  v16 = (unsigned int)(v14 + v12);
  Src[v16] = 95;
  v17 = (unsigned int)(v16 + 1);
  v33[0] = v16 + 1;
  v32 = 0;
  if ( v15 )
    IsPublisherId = ReservedForLocalUse::IsPublisherIdValid<unsigned short,unsigned short const *>(
                      v15,
                      (unsigned int *)&v32);
  else
    IsPublisherId = ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(
                      *(_WORD **)(a1 + 24),
                      &v32);
  if ( !IsPublisherId )
    return 87LL;
  if ( *a2 < (unsigned int)(v17 + 14) )
  {
    *a2 = v17 + 14;
    return 122LL;
  }
  if ( v15 )
  {
    memcpy_0(&Src[v17], v15, 2LL * (unsigned int)v32);
    v19 = v17 + 13;
LABEL_16:
    memcpy_0(a3, Src, 2LL * v19);
    *((_WORD *)a3 + v19) = 0;
    *a2 = v19 + 1;
    return 0LL;
  }
  v30 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
          v32,
          *(unsigned __int8 **)(a1 + 24),
          127,
          v33,
          (__int64)Src);
  v31 = v30;
  if ( v30 >= 0 )
  {
    v19 = v33[0];
    goto LABEL_16;
  }
  if ( (v30 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)v30;
  return v31;
}
