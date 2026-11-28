/*
 * XREFs of ?Save@CHomeGroupCapabilities@@UEAAJPEAUIStream@@H@Z @ 0x1803108C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeGroupCapabilities::Save(CHomeGroupCapabilities *this, struct IStream *a2)
{
  return ((__int64 (__fastcall *)(struct IStream *, char *, __int64))a2->lpVtbl->Write)(a2, (char *)this + 20, 4LL);
}
