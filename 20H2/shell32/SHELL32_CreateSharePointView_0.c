/*
 * XREFs of SHELL32_CreateSharePointView_0 @ 0x1804515C0
 * Callers:
 *     SHELL32_CreateSharePointView @ 0x1802A9E60 (SHELL32_CreateSharePointView.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18044DE90 @ 0x18044DE90 (sub_18044DE90.c)
 *     sub_18044E508 @ 0x18044E508 (sub_18044E508.c)
 *     sub_18044EDE0 @ 0x18044EDE0 (sub_18044EDE0.c)
 */

__int64 __fastcall SHELL32_CreateSharePointView_0(const wchar_t *a1, const IID *a2, void **a3)
{
  LPVOID v6; // rax
  void *v7; // rbx
  unsigned int v9; // edi

  v6 = sub_180040F50(0x778uLL);
  if ( v6 )
    v7 = (void *)sub_18044DE90((__int64)v6);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = sub_18044E508((__int64)v7, a1);
  if ( !v9 )
    v9 = QISearch(v7, &stru_1805AEA90, a2, a3);
  sub_18044EDE0((__int64)v7);
  return v9;
}
