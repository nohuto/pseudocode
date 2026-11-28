/*
 * XREFs of ?GetAdvise@CDefView@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z @ 0x1801E6D10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetAdvise(CDefView *this, unsigned int *a2, unsigned int *a3, struct IAdviseSink **a4)
{
  struct IAdviseSink *v6; // rcx

  if ( a2 )
    *a2 = *((_DWORD *)this + 228);
  if ( a3 )
    *a3 = *((_DWORD *)this + 229);
  if ( a4 )
  {
    v6 = (struct IAdviseSink *)*((_QWORD *)this + 113);
    if ( v6 )
    {
      ((void (__fastcall *)(struct IAdviseSink *))v6->lpVtbl->AddRef)(v6);
      v6 = (struct IAdviseSink *)*((_QWORD *)this + 113);
    }
    *a4 = v6;
  }
  return 0LL;
}
