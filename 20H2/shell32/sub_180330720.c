/*
 * XREFs of sub_180330720 @ 0x180330720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180330720(__int64 a1, unsigned int a2)
{
  HRESULT result; // eax
  _QWORD *v3; // rbx

  result = 0;
  v3 = (_QWORD *)(a1 + 64);
  if ( !*(_QWORD *)(a1 + 64) )
    result = CreateOleAdviseHolder((LPOLEADVISEHOLDER *)(a1 + 64));
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 32LL))(*v3, a2);
  return result;
}
