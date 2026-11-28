/*
 * XREFs of sub_18009F4D0 @ 0x18009F4D0
 * Callers:
 *     sub_180131810 @ 0x180131810 (sub_180131810.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18009F4D0(__int64 a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch((void *)a1, &stru_180598F70, a2, a3);
  if ( result < 0 )
  {
    v7 = 3LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 3LL )
      v7 = 0x46000000000000C0LL - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      if ( *(_QWORD *)(a1 + 40) )
        return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 40))(*(_QWORD *)(a1 + 40), a2, a3);
      result = CoCreateFreeThreadedMarshaler((LPUNKNOWN)(a1 + 8), (LPUNKNOWN *)(a1 + 40));
      if ( result >= 0 )
        return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 40))(*(_QWORD *)(a1 + 40), a2, a3);
    }
  }
  return result;
}
