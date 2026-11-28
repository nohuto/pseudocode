/*
 * XREFs of ?_CopyOut@@YAJHPEBGPEAGPEAK@Z @ 0x180403860
 * Callers:
 *     ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x180403210 (-GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _CopyOut(int a1, char *a2, char *a3, unsigned int *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  unsigned int v8; // ecx

  v4 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)&a2[2 * v6] );
  if ( a3 )
  {
    if ( a1 && *a4 <= (unsigned int)v6 )
    {
      v8 = -2147467261;
LABEL_7:
      LODWORD(v4) = v6;
      goto LABEL_8;
    }
    v8 = StringCchCopyW(a3, *a4, a2);
  }
  else
  {
    v8 = 1;
  }
  if ( v8 )
    goto LABEL_7;
  do
    ++v4;
  while ( *(_WORD *)&a3[2 * v4] );
LABEL_8:
  *a4 = v4 + 1;
  return v8;
}
