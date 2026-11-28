/*
 * XREFs of sub_18002C9E0 @ 0x18002C9E0
 * Callers:
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 *     sub_18012DB20 @ 0x18012DB20 (sub_18012DB20.c)
 *     sub_18012DB30 @ 0x18012DB30 (sub_18012DB30.c)
 *     sub_18012DB40 @ 0x18012DB40 (sub_18012DB40.c)
 *     sub_18012DB50 @ 0x18012DB50 (sub_18012DB50.c)
 *     sub_18012DB60 @ 0x18012DB60 (sub_18012DB60.c)
 *     sub_18012DB70 @ 0x18012DB70 (sub_18012DB70.c)
 *     sub_1801C2AC0 @ 0x1801C2AC0 (sub_1801C2AC0.c)
 *     sub_1802EF750 @ 0x1802EF750 (sub_1802EF750.c)
 *     sub_1802F17B8 @ 0x1802F17B8 (sub_1802F17B8.c)
 *     sub_1802F3860 @ 0x1802F3860 (sub_1802F3860.c)
 *     sub_1802F3A50 @ 0x1802F3A50 (sub_1802F3A50.c)
 *     sub_1802F3B60 @ 0x1802F3B60 (sub_1802F3B60.c)
 *     sub_1802F3BF0 @ 0x1802F3BF0 (sub_1802F3BF0.c)
 *     sub_18031A950 @ 0x18031A950 (sub_18031A950.c)
 *     sub_1803302B0 @ 0x1803302B0 (sub_1803302B0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18002C9E0(__int64 a1, const IID *a2, void **a3)
{
  int result; // eax

  result = QISearch((void *)a1, &stru_1805A0400, a2, a3);
  if ( result < 0 )
    return QISearch((void *)(a1 + 16), &stru_1805AF5F0, a2, a3);
  return result;
}
