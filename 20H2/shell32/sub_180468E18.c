/*
 * XREFs of sub_180468E18 @ 0x180468E18
 * Callers:
 *     sub_18046B420 @ 0x18046B420 (sub_18046B420.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180468E18(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 464);
  if ( *(_QWORD *)(a1 + 464) )
    return (**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v2)(*v2, &stru_18063B250, a2);
  result = PSGetPropertySystem(&stru_18063B250, (void **)(a1 + 464));
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v2)(*v2, &stru_18063B250, a2);
  return result;
}
