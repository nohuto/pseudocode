/*
 * XREFs of ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x180071D98
 * Callers:
 *     FormatApplicationUserModelId @ 0x180080180 (FormatApplicationUserModelId.c)
 *     ?ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800DCF14 (-ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     VerifyPackageRelativeApplicationId @ 0x1800E1E30 (VerifyPackageRelativeApplicationId.c)
 * Callees:
 *     ??$FormatPackageRelativeApplicationId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x1800201C4 (--$FormatPackageRelativeApplicationId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ??$FormatPublisherId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180020234 (--$FormatPublisherId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ??$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x1800202A4 (--$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(
        LPCWCH lpString1,
        _WORD *a2,
        _DWORD *a3,
        char *a4)
{
  __int64 v8; // rdx
  __int64 v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rcx
  int v13; // esi
  __int64 v14; // rbx
  __int64 result; // rax
  unsigned int v16[4]; // [rsp+20h] [rbp-E0h] BYREF
  _WORD Src[136]; // [rsp+30h] [rbp-D0h] BYREF

  if ( !lpString1 || !a2 || !a3 || *a3 && !a4 )
    return 87LL;
  memset_0(Src, 0, 0x104uLL);
  v16[0] = 0;
  if ( !ReservedForLocalUse::FormatNameFromMoniker<unsigned short,unsigned short const *>(
          lpString1,
          v8,
          v16,
          (__int64)Src) )
    return 87LL;
  if ( lpString1[v16[0]] != 95 )
    return 87LL;
  v9 = v16[0] + 1;
  Src[v16[0]] = 95;
  v16[0] = 0;
  if ( !ReservedForLocalUse::FormatPublisherId<unsigned short,unsigned short const *>(
          &lpString1[v9],
          95LL,
          v16,
          (__int64)&Src[v9]) )
    return 87LL;
  v10 = (unsigned int)(v9 + v16[0]);
  v16[0] = 0;
  v11 = (unsigned int)(v10 + 1);
  Src[v10] = 33;
  if ( !ReservedForLocalUse::FormatPackageRelativeApplicationId<unsigned short,unsigned short const *>(
          a2,
          v10,
          v16,
          (__int64)&Src[v11]) )
    return 87LL;
  v12 = (unsigned int)(v11 + v16[0]);
  v13 = v12 + 1;
  if ( *a3 < (unsigned int)(v12 + 1) )
  {
    *a3 = v13;
    return 122LL;
  }
  else
  {
    v14 = 2 * v12;
    memcpy_0(a4, Src, 2 * v12);
    *(_WORD *)&a4[v14] = 0;
    result = 0LL;
    *a3 = v13;
  }
  return result;
}
