/*
 * XREFs of sub_1800F9438 @ 0x1800F9438
 * Callers:
 *     sub_1800F9A40 @ 0x1800F9A40 (sub_1800F9A40.c)
 * Callees:
 *     sub_1800F291C @ 0x1800F291C (sub_1800F291C.c)
 *     sub_1800F9120 @ 0x1800F9120 (sub_1800F9120.c)
 *     sub_1800F9270 @ 0x1800F9270 (sub_1800F9270.c)
 *     sub_1800F97C4 @ 0x1800F97C4 (sub_1800F97C4.c)
 */

__int64 __fastcall sub_1800F9438(__int64 a1)
{
  int v2; // edi
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = sub_1800F9120(*(_QWORD *)(a1 + 104));
  if ( v2 >= 0 )
  {
    v2 = sub_1800F9270(*(_QWORD *)(a1 + 96), 0x2060u, (IShellFolder **)(a1 + 72), (__int64 *)(a1 + 80));
    if ( v2 >= 0 )
    {
      v3 = *(_QWORD *)(a1 + 80);
      v4 = *(_QWORD *)(a1 + 72);
      v5 = *(_QWORD *)(a1 + 112);
      *(_BYTE *)(a1 + 89) = 1;
      if ( (int)sub_1800F97C4(v5, v4, v3, 8288LL) >= 0 )
      {
        if ( *(_BYTE *)(a1 + 90) )
          sub_1800F291C(*(_QWORD *)(a1 + 112));
      }
    }
  }
  return (unsigned int)v2;
}
