/*
 * XREFs of ??_G?$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z @ 0x1803889B8
 * Callers:
 *     ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ @ 0x180389890 (-Release@-$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_DWORD *__fastcall ATL::CComObject<CClientExtractIconCB>::`scalar deleting destructor'(_DWORD *a1)
{
  a1[2] = 1;
  *(_QWORD *)a1 = &ATL::CComObject<CClientExtractIconCB>::`vftable';
  _InterlockedDecrement(&dword_18067ABA8);
  CZeroInitNew::operator delete(a1);
  return a1;
}
