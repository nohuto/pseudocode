/*
 * XREFs of ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x1800D06D8
 * Callers:
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180027CC0 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800408C4 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800410B4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x1800428F0 (--$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFamilyName(
        const WCHAR *lpString1,
        __int64 a2,
        unsigned int *a3)
{
  LPCWCH v4; // rbx
  unsigned int v5; // esi
  __int16 v6; // cx
  __int16 v7; // ax
  __int64 v8; // rdx
  unsigned int v9; // esi
  __int64 result; // rax
  __int64 v11; // r9
  unsigned __int16 *v12; // rbx
  _WORD *v13; // r9
  unsigned int v14; // r10d
  unsigned __int16 v15; // dx
  __int16 v16; // dx
  _WORD *v17; // r9
  int v18; // r10d

  v4 = lpString1;
  if ( lpString1 && a3 && !*a3 )
  {
    v5 = 0;
    v6 = *lpString1;
    if ( v6 == 95 )
    {
LABEL_12:
      if ( v5 - 3 <= 0x2F && !ReservedForLocalUse::IsStringProhibited<unsigned short>(v5, v4) )
      {
        v9 = 2 * v5 + 78;
        if ( *a3 < v9 )
        {
          *a3 = v9;
          return 122LL;
        }
        v11 = 48LL;
        MEMORY[0] = 0;
        MEMORY[0x10] = 48LL;
        while ( *v4 != 95 )
        {
          *(_WORD *)v11 = *v4;
          v11 += 2LL;
          ++v4;
        }
        *(_WORD *)v11 = 0;
        v12 = (unsigned __int16 *)(v4 + 1);
        v13 = (_WORD *)(v11 + 2);
        MEMORY[8] = 0LL;
        MEMORY[4] = 0xFFFF;
        v14 = 0;
        MEMORY[0x20] = 0LL;
        MEMORY[0x18] = 0LL;
        MEMORY[0x28] = v13;
        v15 = *v12;
        if ( *v12 )
        {
          do
          {
            if ( v14 >= 0xD )
              break;
            if ( !ReservedForLocalUse::StringContains<unsigned short,char const *>(
                    "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ",
                    v15) )
              return 87LL;
            ++v12;
            *v17 = v16;
            v13 = v17 + 1;
            v14 = v18 + 1;
            v15 = *v12;
          }
          while ( *v12 );
          if ( !*v12 && v14 == 13 )
          {
            *v13 = 0;
            result = 0LL;
            *a3 = v9;
            return result;
          }
        }
      }
    }
    else
    {
      v7 = v6;
      while ( v7 && v5 < 0x32 && ReservedForLocalUse::IsCharacterValid<unsigned short>(v7) )
      {
        ++v5;
        v7 = *(_WORD *)(v8 + 2);
        if ( v7 == 95 )
          goto LABEL_12;
      }
    }
  }
  return 87LL;
}
