/*
 * XREFs of ?Unadvise@CMVPToken@@UEAAJK@Z @ 0x1802FD890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CMVPToken::Unadvise(LPOLEADVISEHOLDER *this, unsigned int a2)
{
  HRESULT result; // eax
  _QWORD *v3; // rbx

  result = 0;
  v3 = this + 8;
  if ( !this[8] )
    result = CreateOleAdviseHolder(this + 8);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 32LL))(*v3, a2);
  return result;
}
