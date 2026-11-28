/*
 * XREFs of ??$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YG?AV?$unique_ptr@$$BY0A@EU?$function_deleter@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@Z@wil@@@wistd@@I@Z @ 0x69C2CDB1
 * Callers:
 *     ?IsDirectoryBackground@@YG_NPAUHKEY__@@@Z @ 0x69C2CED9 (-IsDirectoryBackground@@YG_NPAUHKEY__@@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

char **__fastcall wil::make_unique_hlocal_nothrow<unsigned char [0]>(char **a1, int a2)
{
  char *v4; // ecx
  SIZE_T v6; // [esp-4h] [ebp-14h]
  size_t v7; // [esp-4h] [ebp-14h]

  LODWORD(v6) = a2;
  v4 = (char *)LocalAlloc(0, v6);
  *a1 = v4;
  if ( v4 && v4 != &v4[a2] )
  {
    LODWORD(v7) = a2;
    memset(v4, 0, v7);
  }
  return a1;
}
