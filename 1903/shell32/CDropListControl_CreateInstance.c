/*
 * XREFs of CDropListControl_CreateInstance @ 0x1802C3380
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800072B0 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180020EE0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ??0CEnumeratedDropListControl@@QEAA@XZ @ 0x1802BE034 (--0CEnumeratedDropListControl@@QEAA@XZ.c)
 */

__int64 __fastcall CDropListControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CEnumeratedDropListControl *v6; // rax
  CEnumeratedDropListControl *v7; // rbx
  CPropertyControlBase *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CEnumeratedDropListControl *)DirectUI::HAllocAndZero((DirectUI *)0x178);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x178uLL);
    v8 = CEnumeratedDropListControl::CEnumeratedDropListControl(v7);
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
