/*
 * XREFs of sub_18032EA10 @ 0x18032EA10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18032EA10(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 64);
  result = 0;
  if ( !*(_QWORD *)(a1 + 64) )
    result = CreateOleAdviseHolder((LPOLEADVISEHOLDER *)(a1 + 64));
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v2 + 40LL))(*v2, a2);
  return result;
}
