/*
 * XREFs of ?_IncludePropertyKey@@YAHAEBU_tagpropertykey@@@Z @ 0x1802A709C
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1802A6BFC (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall _IncludePropertyKey(const struct _tagpropertykey *a1)
{
  __int64 *v2; // r11
  unsigned int v3; // r9d
  int v4; // eax
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  unsigned int v7; // ecx

  v2 = (__int64 *)off_180530C10;
  v3 = 1;
  do
  {
    if ( !v3 )
      break;
    v4 = operator==((__int64)a1, *v2);
    v7 = 0;
    if ( !v4 )
      v7 = v5;
    v3 = v7;
  }
  while ( v6 < 4 );
  return v3;
}
