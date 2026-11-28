/*
 * XREFs of ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x1800E28BC
 * Callers:
 *     PackageFullNameFromIdA @ 0x1800E0DC0 (PackageFullNameFromIdA.c)
 *     VerifyPackageIdA @ 0x1800E0FF0 (VerifyPackageIdA.c)
 * Callees:
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     ??$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z @ 0x1800E1D90 (--$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z.c)
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x1800E1EF0 (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x1800E208C (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ??$FormatVersion@D@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAD@Z @ 0x1800E21F4 (--$FormatVersion@D@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAD@Z.c)
 *     ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x1800E22FC (--$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 *     ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x1800E23B4 (--$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFullNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  ReservedForLocalUse *v6; // rcx
  __int64 v7; // rdx
  int v8; // r15d
  int v9; // r11d
  int v10; // r11d
  int v11; // r15d
  int v12; // edi
  __int64 v13; // rdi
  _BYTE *v14; // r10
  const void *v16; // r10
  int v17; // r11d
  __int64 v19; // rdi
  _BYTE v20[4]; // [rsp+30h] [rbp-69h] BYREF
  size_t Size; // [rsp+34h] [rbp-65h] BYREF
  char Src[128]; // [rsp+40h] [rbp-59h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, 0x7FuLL);
  v6 = *(ReservedForLocalUse **)(a1 + 16);
  Size = 0LL;
  if ( !ReservedForLocalUse::FormatName<char,char const *>(v6, v7, (int *)&Size + 1, (__int64)Src) )
    return 87LL;
  v8 = HIDWORD(Size) + 1;
  Src[HIDWORD(Size)] = 95;
  if ( !ReservedForLocalUse::FormatVersion<char>((unsigned __int16 *)(a1 + 8), 127 - v8, &Size, &Src[v8]) )
    return 87LL;
  v9 = v8 + Size + 1;
  Src[(unsigned int)(v8 + Size)] = 95;
  if ( !ReservedForLocalUse::FormatArchitecture<char,char const *>(
          *(_DWORD *)(a1 + 4),
          127 - v9,
          (unsigned int *)&Size,
          (__int64)&Src[v9]) )
    return 87LL;
  v20[0] = 0;
  v11 = v10 + Size + 1;
  Src[(unsigned int)(v10 + Size)] = 95;
  if ( !ReservedForLocalUse::FormatResourceId<char,char const *>(
          *(char **)(a1 + 32),
          (unsigned int)(127 - v11),
          (unsigned int *)&Size,
          &Src[v11],
          v20)
    || v20[0] && *(_DWORD *)(a1 + 4) != 11 )
  {
    return 87LL;
  }
  v12 = Size;
  LODWORD(Size) = 0;
  v13 = (unsigned int)(v11 + v12);
  v14 = *(_BYTE **)(a1 + 40);
  Src[v13] = 95;
  if ( !(v14
       ? ReservedForLocalUse::IsPublisherIdValid<char,char const *>(v14, (unsigned int *)&Size)
       : ReservedForLocalUse::IsPublisherValid<char,char const *>(*(_BYTE **)(a1 + 24), &Size)) )
    return 87LL;
  if ( *a2 >= (unsigned int)(v13 + 15) )
  {
    if ( v16 )
    {
      memcpy_0(&Src[v17], v16, (unsigned int)Size);
      v19 = (unsigned int)(v13 + 14);
      memcpy_0(a3, Src, (unsigned int)v19);
      *((_BYTE *)a3 + v19) = 0;
      *a2 = v19 + 1;
      return 0LL;
    }
    else
    {
      return 50LL;
    }
  }
  else
  {
    *a2 = v13 + 15;
    return 122LL;
  }
}
