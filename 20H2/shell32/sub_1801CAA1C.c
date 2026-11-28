/*
 * XREFs of sub_1801CAA1C @ 0x1801CAA1C
 * Callers:
 *     sub_180028B48 @ 0x180028B48 (sub_180028B48.c)
 *     sub_1802F5570 @ 0x1802F5570 (sub_1802F5570.c)
 *     sub_1804451C0 @ 0x1804451C0 (sub_1804451C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801CAA1C(IAgileReference **a1, __int64 a2, const IID *a3, IUnknown *a4)
{
  IAgileReference *v4; // rax
  unsigned int AgileReference; // ebx
  IAgileReference *v7; // rcx
  IAgileReference *v8; // rdx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  AgileReference = 0;
  ppAgileReference = 0LL;
  if ( a4 )
  {
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a3, a4, &ppAgileReference);
    v4 = ppAgileReference;
  }
  v7 = *a1;
  v8 = 0LL;
  ppAgileReference = 0LL;
  *a1 = v4;
  if ( v7 )
  {
    ((void (__fastcall *)(IAgileReference *))v7->lpVtbl->Release)(v7);
    v8 = ppAgileReference;
  }
  if ( v8 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v8->lpVtbl->Release)(v8);
  }
  return AgileReference;
}
