/*
 * XREFs of CQuickLinks_CreateInstance @ 0x180538900
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x1800AF0A0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180531EE0 (-QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CQuickLinks@@QEAA@XZ @ 0x1805379D8 (--0CQuickLinks@@QEAA@XZ.c)
 */

__int64 __fastcall CQuickLinks_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  HANDLE ProcessHeap; // rax
  CQuickLinks *v7; // rax
  CISFBand *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CQuickLinks *)HeapAlloc(ProcessHeap, 8u, 0x230uLL);
  if ( v7 )
    v8 = CQuickLinks::CQuickLinks(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    Interface = CISFBand::QueryInterface(v8, a2, a3);
    CToolBand::Release(v8);
  }
  return Interface;
}
