/*
 * XREFs of sub_1800B8040 @ 0x1800B8040
 * Callers:
 *     sub_180080268 @ 0x180080268 (sub_180080268.c)
 *     sub_180080860 @ 0x180080860 (sub_180080860.c)
 *     sub_1800832E0 @ 0x1800832E0 (sub_1800832E0.c)
 *     sub_1804BE370 @ 0x1804BE370 (sub_1804BE370.c)
 * Callees:
 *     sub_1800B1EF4 @ 0x1800B1EF4 (sub_1800B1EF4.c)
 *     sub_1800B80DC @ 0x1800B80DC (sub_1800B80DC.c)
 */

__int64 __fastcall sub_1800B8040(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // eax

  v6 = sub_1800B1EF4(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24LL * v6);
    if ( v8 != 2 )
      break;
    if ( v7 == -1 )
    {
      v7 = v6;
      goto LABEL_10;
    }
LABEL_4:
    if ( v8 == 1 && (unsigned int)sub_1800B80DC(*(_QWORD *)(a1 + 24LL * v6 + 8), *a3) )
      return a1 + 24LL * v6;
LABEL_10:
    v6 = (v6 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_4;
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 24LL * v6;
}
