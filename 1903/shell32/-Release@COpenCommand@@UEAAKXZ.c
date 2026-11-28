/*
 * XREFs of ?Release@COpenCommand@@UEAAKXZ @ 0x18001D050
 * Callers:
 *     ?Release@COpenCommand@@WBA@EAAKXZ @ 0x18011B470 (-Release@COpenCommand@@WBA@EAAKXZ.c)
 *     ?Release@COpenCommand@@WBI@EAAKXZ @ 0x18011B480 (-Release@COpenCommand@@WBI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenCommand::Release(COpenCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(COpenCommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
