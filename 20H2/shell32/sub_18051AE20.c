/*
 * XREFs of sub_18051AE20 @ 0x18051AE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068318 @ 0x180068318 (sub_180068318.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18051AE20(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_1801119B0(0x20uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_180068318((__int64)v4, *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24));
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
