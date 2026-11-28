/*
 * XREFs of ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801674B4
 * Callers:
 *     _lambda_6792f450504df57ffc31c42c7c6e83f0_::operator() @ 0x1800BC590 (_lambda_6792f450504df57ffc31c42c7c6e83f0_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_QueryObject(struct IUnknown *a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  int v5; // ebx
  const struct _GUID *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  *a4 = 0LL;
  v5 = -2147467262;
  if ( a1 )
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, const struct _GUID **))a1->QueryInterface)(
           a1,
           &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(const struct _GUID *, GUID *, GUID *, void **))(*(_QWORD *)&v7->Data1 + 24LL))(
             v7,
             &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
             &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
             a4);
      (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v7->Data1 + 16LL))(v7);
    }
  }
  return (unsigned int)v5;
}
