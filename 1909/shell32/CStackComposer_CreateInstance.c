/*
 * XREFs of CStackComposer_CreateInstance @ 0x1804E45F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CStackComposer@@UEAAKXZ @ 0x1804E3DF0 (-Release@CStackComposer@@UEAAKXZ.c)
 */

__int64 __fastcall CStackComposer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x568uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 27) = 0;
    *v7 = &CStackComposer::`vftable';
    *((_DWORD *)v7 + 30) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v5 = QISearch(v8, &`CStackComposer::QueryInterface'::`2'::qit, a2, a3);
    CStackComposer::Release((CStackComposer *)v8);
  }
  return v5;
}
