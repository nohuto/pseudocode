/*
 * XREFs of sub_18050DD50 @ 0x18050DD50
 * Callers:
 *     sub_18050D0D0 @ 0x18050D0D0 (sub_18050D0D0.c)
 *     sub_18050D1A0 @ 0x18050D1A0 (sub_18050D1A0.c)
 *     sub_18050D220 @ 0x18050D220 (sub_18050D220.c)
 *     sub_18050D2A0 @ 0x18050D2A0 (sub_18050D2A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050DD50(_QWORD *a1)
{
  HRESULT v2; // ebx
  ITypeLib *pptlib; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, &pptlib);
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(ITypeLib *, const IID *, _QWORD *))pptlib->lpVtbl[2].QueryInterface)(
           pptlib,
           &stru_1805FAF58,
           a1);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v2;
}
