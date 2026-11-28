/*
 * XREFs of CreateSharePointView @ 0x18042B970
 * Callers:
 *     SHELL32_CreateSharePointView @ 0x18027B1F0 (SHELL32_CreateSharePointView.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSharePointView@@QEAA@XZ @ 0x1804283B4 (--0CSharePointView@@QEAA@XZ.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x180428A18 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x1804292E0 (-Release@CSharePointView@@UEAAKXZ.c)
 */

__int64 __fastcall CreateSharePointView(unsigned __int16 *a1, IID *riid, void **ppv)
{
  CSharePointView *v6; // rax
  CSharePointView *v7; // rbx
  unsigned int v9; // edi

  v6 = (CSharePointView *)DirectUI::HAllocAndZero((DirectUI *)0x778);
  if ( v6 )
    v7 = CSharePointView::CSharePointView(v6);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = CSharePointView::Initialize(v7, a1);
  if ( !v9 )
    v9 = QISearch(v7, &stru_180583E90, riid, ppv);
  CSharePointView::Release(v7);
  return v9;
}
