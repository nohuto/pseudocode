/*
 * XREFs of ?CreateItemCollection@CDefView@@UEAAJPEAPEAUIItemCollection@@@Z @ 0x1801C29D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B80F4 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::CreateItemCollection(CDefView *this, struct IItemCollection **a2)
{
  int InitialCollection; // ebx
  struct IItemCollection *v5; // rcx

  *((_DWORD *)this + 124) = 1;
  *a2 = 0LL;
  InitialCollection = CDefView::_CreateInitialCollection((__int64)this - 408, 1LL);
  if ( InitialCollection >= 0 )
  {
    v5 = (struct IItemCollection *)*((_QWORD *)this + 103);
    *a2 = v5;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return (unsigned int)InitialCollection;
}
