/*
 * XREFs of CLibraryDropTarget_CreateInstance @ 0x1804D4354
 * Callers:
 *     SHELL32_CLibraryDropTarget_CreateInstance @ 0x18027A6E0 (SHELL32_CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CAdvancedDlgEventListener@@UEAAKXZ @ 0x180436760 (-Release@CAdvancedDlgEventListener@@UEAAKXZ.c)
 */

__int64 __fastcall CLibraryDropTarget_CreateInstance(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v8; // edi
  _QWORD *v9; // rax
  void *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x60);
  v10 = v9;
  if ( v9 )
  {
    v9[2] = 0LL;
    v9[5] = 0LL;
    v9[10] = 0LL;
    *((_DWORD *)v9 + 6) = 1;
    v9[4] = a1;
    *v9 = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
    v9[1] = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
    v9[11] = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_180583300, a3, a4);
    CAdvancedDlgEventListener::Release((CAdvancedDlgEventListener *)v10);
  }
  return v8;
}
