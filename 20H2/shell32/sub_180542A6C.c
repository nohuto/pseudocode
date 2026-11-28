/*
 * XREFs of sub_180542A6C @ 0x180542A6C
 * Callers:
 *     sub_180532FE0 @ 0x180532FE0 (sub_180532FE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180542A6C(__int64 a1, __int64 a2, LPVOID *ppv)
{
  HRESULT Instance; // ebx

  Instance = CoCreateInstance(&stru_18060A8C8, 0LL, 1u, &stru_180612178, ppv);
  if ( Instance >= 0 )
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 24LL))(*ppv, a1);
  return (unsigned int)Instance;
}
