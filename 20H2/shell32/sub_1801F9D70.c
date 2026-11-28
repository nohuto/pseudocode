/*
 * XREFs of sub_1801F9D70 @ 0x1801F9D70
 * Callers:
 *     sub_18005C510 @ 0x18005C510 (sub_18005C510.c)
 *     sub_1801E681C @ 0x1801E681C (sub_1801E681C.c)
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1801F9D70(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  HRESULT result; // eax

  v3 = (_QWORD *)(a1 + 968);
  if ( *(_QWORD *)(a1 + 968) )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, __int64))*v3)(*v3, a2, a3);
  result = CoCreateInstance(&stru_18060AFF8, 0LL, 3u, &stru_18060E338, (LPVOID *)(a1 + 968));
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, __int64))*v3)(*v3, a2, a3);
  return result;
}
