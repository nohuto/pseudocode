/*
 * XREFs of CreateSharePointView @ 0x180450BE0
 * Callers:
 *     SHELL32_CreateSharePointView @ 0x1802A9430 (SHELL32_CreateSharePointView.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CSharePointView@@QEAA@XZ @ 0x18044D4B0 (--0CSharePointView@@QEAA@XZ.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18044DB28 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x18044E400 (-Release@CSharePointView@@UEAAKXZ.c)
 */

__int64 __fastcall CreateSharePointView(unsigned __int16 *a1, IID *riid, void **ppv)
{
  CSharePointView *v6; // rax
  CSharePointView *v7; // rbx
  unsigned int v9; // edi

  v6 = (CSharePointView *)operator new(0x778uLL);
  if ( v6 )
    v7 = CSharePointView::CSharePointView(v6);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = CSharePointView::Initialize(v7, a1);
  if ( !v9 )
    v9 = QISearch(v7, &stru_1805AE980, riid, ppv);
  CSharePointView::Release(v7);
  return v9;
}
