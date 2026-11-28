/*
 * XREFs of sub_18008F700 @ 0x18008F700
 * Callers:
 *     sub_18008F6AC @ 0x18008F6AC (sub_18008F6AC.c)
 *     sub_1801B3DEC @ 0x1801B3DEC (sub_1801B3DEC.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_18008F700(unsigned int a1, int a2)
{
  __int64 v2; // rax
  int v4; // ebx
  _DWORD *result; // rax

  v2 = 71LL;
  if ( a1 )
    v2 = a1;
  v4 = v2;
  result = LocalAlloc(0x40u, 8 * v2 + 24);
  if ( result )
  {
    *result = v4;
    result[2] = (a2 + 7) & 0xFFFFFFF8;
    *((_QWORD *)result + 2) = &unk_1805F7C08;
  }
  return result;
}
