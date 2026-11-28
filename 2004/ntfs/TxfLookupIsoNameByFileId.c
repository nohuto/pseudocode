/*
 * XREFs of TxfLookupIsoNameByFileId @ 0x1C00588DC
 * Callers:
 *     NtfsBuildRelativeName @ 0x1C00F48A0 (NtfsBuildRelativeName.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0256E78 (TxfBuildIsolatedNormalizedName.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall TxfLookupIsoNameByFileId(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _RTL_AVL_TABLE *v4; // rdi
  BOOLEAN i; // dl
  __int16 v7; // ax
  _WORD *v8; // rcx
  _WORD *v9; // rax
  _WORD *v10; // r9

  v4 = (_RTL_AVL_TABLE *)(a1 + 120);
  for ( i = 1; ; i = 0 )
  {
    v9 = RtlEnumerateGenericTableAvl(v4, i);
    v10 = v9;
    if ( !v9 )
    {
      *a3 = 0LL;
      return 0LL;
    }
    v7 = *v9 & 3;
    if ( v7 == 2 )
      v8 = v10;
    else
      v8 = v7 == 1 ? (_WORD *)*((_QWORD *)v10 + 1) : 0LL;
    if ( *(char *)v8 < 0 && *a2 == *(_QWORD *)(v8 + 18) )
      break;
  }
  *a3 = v8;
  return v10;
}
