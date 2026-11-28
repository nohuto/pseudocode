/*
 * XREFs of ?SetFileOperationContext@CDelegatingTransfer@@UEAAJPEAUIFileOperationContext@@@Z @ 0x18021A9A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
