/*
 * XREFs of ?UnmarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1802537D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z @ 0x18025342C (-Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall CPropertyStoreUndoUnit::UnmarshalInterface(
        CPropertyStoreUndoUnit *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v4; // rbx
  __int64 result; // rax

  *a4 = 0LL;
  v4 = (char *)this - 8;
  result = CPropertyStoreUndoUnit::Load((CPropertyStoreUndoUnit *)((char *)this - 8), a2);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v4)(v4, a3, a4);
  return result;
}
