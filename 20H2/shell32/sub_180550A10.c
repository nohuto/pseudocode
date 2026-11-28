/*
 * XREFs of sub_180550A10 @ 0x180550A10
 * Callers:
 *     sub_18054BF80 @ 0x18054BF80 (sub_18054BF80.c)
 *     sub_18054F120 @ 0x18054F120 (sub_18054F120.c)
 * Callees:
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 */

__int64 __fastcall sub_180550A10(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rax

  v2 = 0;
  v3 = sub_18054099C(a1 - 376, a2, 0LL);
  if ( v3 )
  {
    v2 = *(_DWORD *)(v3 + 12);
    sub_18053EA60(v3);
  }
  return v2;
}
