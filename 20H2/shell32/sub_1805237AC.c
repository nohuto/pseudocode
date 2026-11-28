/*
 * XREFs of sub_1805237AC @ 0x1805237AC
 * Callers:
 *     sub_1801DD010 @ 0x1801DD010 (sub_1801DD010.c)
 *     sub_1801E10D0 @ 0x1801E10D0 (sub_1801E10D0.c)
 *     sub_1805237E8 @ 0x1805237E8 (sub_1805237E8.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1805237AC(_BYTE *a1)
{
  _BYTE *v2; // rcx
  HLOCAL result; // rax

  v2 = (_BYTE *)*((_QWORD *)a1 + 9);
  if ( v2 != a1 )
    result = LocalFree(v2);
  *a1 = 0;
  *((_QWORD *)a1 + 9) = a1;
  *((_DWORD *)a1 + 20) = 65;
  return result;
}
