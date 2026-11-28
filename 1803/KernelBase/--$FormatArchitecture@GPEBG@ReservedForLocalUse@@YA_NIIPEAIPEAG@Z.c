/*
 * XREFs of ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x180074488
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800742A0 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::FormatArchitecture<unsigned short,unsigned short const *>(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4)
{
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  const wchar_t *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // r9
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx

  if ( a1 > 0xFFFF )
    return 0;
  if ( a1 )
  {
    v5 = a1 - 5;
    if ( v5 )
    {
      v6 = v5 - 4;
      if ( v6 )
      {
        v11 = v6 - 2;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 2;
            if ( v13 )
            {
              if ( v13 != 65521 )
                return 0;
              v7 = L"unknown";
            }
            else
            {
              v7 = L"x86a64";
            }
          }
          else
          {
            v7 = L"arm64";
          }
        }
        else
        {
          v7 = L"neutral";
        }
      }
      else
      {
        v7 = L"x64";
      }
    }
    else
    {
      v7 = L"arm";
    }
  }
  else
  {
    v7 = L"x86";
  }
  v8 = 0;
  if ( a2 >= 7 )
    a2 = 7;
  if ( !*v7 )
  {
LABEL_12:
    *a3 = v8;
    return 1;
  }
  v9 = a4 - (_QWORD)v7;
  while ( v8 < a2 )
  {
    ++v8;
    *(const wchar_t *)((char *)v7 + v9) = *v7;
    if ( !*++v7 )
      goto LABEL_12;
  }
  return 0;
}
