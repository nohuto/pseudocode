/*
 * XREFs of ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x1800E1E3C
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800E2A9C (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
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
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  const wchar_t *v10; // rax
  unsigned int v11; // edx
  __int64 v12; // r9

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
        v7 = v6 - 2;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 2;
            if ( v9 )
            {
              if ( v9 != 65521 )
                return 0;
              v10 = L"unknown";
            }
            else
            {
              v10 = L"x86a64";
            }
          }
          else
          {
            v10 = L"arm64";
          }
        }
        else
        {
          v10 = L"neutral";
        }
      }
      else
      {
        v10 = L"x64";
      }
    }
    else
    {
      v10 = L"arm";
    }
  }
  else
  {
    v10 = L"x86";
  }
  v11 = 0;
  if ( a2 >= 7 )
    a2 = 7;
  if ( !*v10 )
  {
LABEL_22:
    *a3 = v11;
    return 1;
  }
  v12 = a4 - (_QWORD)v10;
  while ( v11 < a2 )
  {
    ++v11;
    *(const wchar_t *)((char *)v10 + v12) = *v10;
    if ( !*++v10 )
      goto LABEL_22;
  }
  return 0;
}
