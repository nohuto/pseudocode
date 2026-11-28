/*
 * XREFs of ?Release@IDict@TaihangCore@@UEAAXXZ @ 0x180255620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TaihangCore::IDict::Release(TaihangCore::IDict *this)
{
  if ( this )
    (*(void (__fastcall **)(TaihangCore::IDict *, __int64))(*(_QWORD *)this + 120LL))(this, 1LL);
}
