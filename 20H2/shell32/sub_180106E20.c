/*
 * XREFs of sub_180106E20 @ 0x180106E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180106E20(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v5; // rax
  __int64 v7; // rax
  int result; // eax
  _QWORD *v9; // rbx

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CommandsPropertyBag.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CommandsPropertyBag.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CommandsPropertyBag.Data4;
  if ( v5 )
  {
    v7 = *(_QWORD *)&a2->Data1 - 0x40DC20E150B07998LL;
    if ( *(_QWORD *)&a2->Data1 == 0x40DC20E150B07998LL )
      v7 = *(_QWORD *)a2->Data4 + 0x216A2F7FFD26B676LL;
    if ( v7 )
      return IUnknown_QueryService(*(IUnknown **)(a1 - 8), a2, a3, a4);
    else
      return QISearch((void *)(a1 - 16), &stru_18059CE90, a3, a4);
  }
  else
  {
    v9 = (_QWORD *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 24) )
      return (**(__int64 (__fastcall ***)(_QWORD, const IID *, void **))*v9)(*v9, a3, a4);
    result = PSCreateMemoryPropertyStore(&stru_1805F4118, (void **)(a1 + 24));
    if ( result >= 0 )
      return (**(__int64 (__fastcall ***)(_QWORD, const IID *, void **))*v9)(*v9, a3, a4);
  }
  return result;
}
