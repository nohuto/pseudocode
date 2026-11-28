/*
 * XREFs of sub_18053436C @ 0x18053436C
 * Callers:
 *     sub_180531430 @ 0x180531430 (sub_180531430.c)
 *     sub_1805314B0 @ 0x1805314B0 (sub_1805314B0.c)
 * Callees:
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053436C(__int64 a1, IUnknown *a2)
{
  IUnknown **v3; // rdi
  __int64 result; // rax

  v3 = (IUnknown **)(a1 + 496);
  result = sub_1800AD0A0(a2, *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 496));
  if ( !(_DWORD)result )
  {
    IUnknown_SetSite(*v3, 0LL);
    result = sub_1800DE7B0((__int64 *)v3);
    *v3 = a2;
    if ( a2 )
      return ((__int64 (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  return result;
}
