/*
 * XREFs of ?AppendValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18032D740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x18032EC80 (-InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 */

int __fastcall CAggregateMultipleValues::AppendValue(CAggregateMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  int result; // eax
  int v5; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 96LL))(*((_QWORD *)this + 2), &v5);
  if ( result >= 0 )
    return CAggregateMultipleValues::InsertValue(this, v5, a2);
  return result;
}
