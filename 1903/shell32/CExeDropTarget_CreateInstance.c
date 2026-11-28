/*
 * XREFs of CExeDropTarget_CreateInstance @ 0x180017270
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x180017350 (-Release@CExeDropTarget@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CExeDropTarget_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x240, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[71] = 0LL;
    *v6 = &CExeDropTarget::`vftable'{for `IDropTarget'};
    v6[1] = &CExeDropTarget::`vftable'{for `IPersistFile'};
    v6[2] = &CExeDropTarget::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18056A720, a2, a3);
    CExeDropTarget::Release((CExeDropTarget *)v7);
  }
  return v5;
}
