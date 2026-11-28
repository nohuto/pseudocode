/*
 * XREFs of sub_18032E0F0 @ 0x18032E0F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18032E0F0(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT result; // eax
  _QWORD *v4; // rbx

  result = 0;
  v4 = (_QWORD *)(a1 + 64);
  if ( !*(_QWORD *)(a1 + 64) )
    result = CreateOleAdviseHolder((LPOLEADVISEHOLDER *)(a1 + 64));
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v4 + 24LL))(*v4, a2, a3);
  return result;
}
