/*
 * XREFs of ?SetFileOperationContext@CDelegatingTransfer@@UEAAJPEAUIFileOperationContext@@@Z @ 0x180260DD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegatingTransfer::SetFileOperationContext(
        CDelegatingTransfer *this,
        struct IFileOperationContext *a2)
{
  struct IFileOperationContext *v4; // rcx

  v4 = (struct IFileOperationContext *)*((_QWORD *)this + 8);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IFileOperationContext *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct IFileOperationContext *)*((_QWORD *)this + 8);
    }
    *((_QWORD *)this + 8) = a2;
    if ( v4 )
      (*(void (__fastcall **)(struct IFileOperationContext *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
