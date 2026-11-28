/*
 * XREFs of CBooleanPropertyControl_CreateInstance @ 0x1802BCFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180087710 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x1800CC4B0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ??0CBooleanDropListControl@@QEAA@XZ @ 0x1802B7DAC (--0CBooleanDropListControl@@QEAA@XZ.c)
 */

__int64 __fastcall CBooleanPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CBooleanDropListControl *v6; // rax
  CBooleanDropListControl *v7; // rbx
  CPropertyControlBase *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CBooleanDropListControl *)DirectUI::HAllocAndZero((DirectUI *)0x170);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x170uLL);
    v8 = CBooleanDropListControl::CBooleanDropListControl(v7);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    Interface = CPropertyControlBase::QueryInterface(v8, a2, a3);
    CPropertyControlBase::Release(v8);
  }
  return Interface;
}
