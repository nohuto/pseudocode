/*
 * XREFs of sub_1804C1930 @ 0x1804C1930
 * Callers:
 *     sub_1801388A0 @ 0x1801388A0 (sub_1801388A0.c)
 *     sub_1801388B0 @ 0x1801388B0 (sub_1801388B0.c)
 *     sub_1801388C0 @ 0x1801388C0 (sub_1801388C0.c)
 *     sub_1801388D0 @ 0x1801388D0 (sub_1801388D0.c)
 *     sub_1804C2660 @ 0x1804C2660 (sub_1804C2660.c)
 * Callees:
 *     sub_1804C2290 @ 0x1804C2290 (sub_1804C2290.c)
 */

HRESULT __fastcall sub_1804C1930(void *a1, const IID *a2, void **a3)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a2->Data1 - 0x11D11240F490EB00LL;
  if ( *(_QWORD *)&a2->Data1 == 0x11D11240F490EB00LL )
    v4 = *(_QWORD *)a2->Data4 + 0x65321689FFF7768LL;
  if ( !v4 )
    sub_1804C2290();
  return QISearch(a1, (LPCQITAB)&off_1805D9FE0, a2, a3);
}
