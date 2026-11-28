/*
 * XREFs of sub_1800F7FA0 @ 0x1800F7FA0
 * Callers:
 *     sub_1800F6268 @ 0x1800F6268 (sub_1800F6268.c)
 *     sub_1800F797C @ 0x1800F797C (sub_1800F797C.c)
 *     sub_1800F7EC0 @ 0x1800F7EC0 (sub_1800F7EC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800F7FA0(__int64 a1, _QWORD *a2)
{
  LPVOID *ppv; // rbx
  __int64 (__fastcall ***v3)(LPVOID, const IID *, _QWORD *); // rcx
  HRESULT result; // eax

  *a2 = 0LL;
  ppv = (LPVOID *)(a1 + 320);
  v3 = *(__int64 (__fastcall ****)(LPVOID, const IID *, _QWORD *))(a1 + 320);
  if ( v3 )
    return (**v3)(v3, &stru_1805FEC00, a2);
  result = CoCreateInstance(&stru_1805FECA0, 0LL, 3u, &stru_1805FEC00, ppv);
  v3 = (__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))*ppv;
  if ( *ppv )
    return (**v3)(v3, &stru_1805FEC00, a2);
  return result;
}
