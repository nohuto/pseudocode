/*
 * XREFs of CExtractConstIcon_CreateInstance @ 0x180016B10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x180016BA0 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 *     ?QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180016C70 (-QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CExtractConstIcon@@QEAA@XZ @ 0x180016D20 (--0CExtractConstIcon@@QEAA@XZ.c)
 */

__int64 __fastcall CExtractConstIcon_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  CExtractConstIcon *v6; // rax
  IUnknown *v7; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (CExtractConstIcon *)HeapAlloc(ProcessHeap, 8u, 0x488uLL);
  if ( v6 )
    v7 = (IUnknown *)CExtractConstIcon::CExtractConstIcon(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CExtractConstIcon::QueryInterface(v7, a2, a3);
    CExtractConstIcon::Release((CExtractConstIcon *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
