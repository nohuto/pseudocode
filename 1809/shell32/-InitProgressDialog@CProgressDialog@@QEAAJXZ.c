/*
 * XREFs of ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x18039F65C
 * Callers:
 *     CProgressDialog_CreateInstance @ 0x1803A5890 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CProgressTimer@@QEAA@XZ @ 0x18039E814 (--0CProgressTimer@@QEAA@XZ.c)
 *     ?Release@CProgressTimer@@UEAAKXZ @ 0x18039FAF0 (-Release@CProgressTimer@@UEAAKXZ.c)
 */

__int64 __fastcall CProgressDialog::InitProgressDialog(CProgressDialog *this)
{
  void **v1; // rsi
  unsigned int v2; // edi
  CProgressTimer *v3; // rax
  CProgressTimer *v4; // rbx

  v1 = (void **)((char *)this + 80);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  *v1 = 0LL;
  v2 = -2147024882;
  v3 = (CProgressTimer *)DirectUI::HAllocAndZero((DirectUI *)0x2320);
  if ( v3 )
    v4 = CProgressTimer::CProgressTimer(v3);
  else
    v4 = 0LL;
  if ( v4 )
  {
    v2 = QISearch(v4, &stru_180580F80, &GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8, v1);
    CProgressTimer::Release(v4);
  }
  return v2;
}
