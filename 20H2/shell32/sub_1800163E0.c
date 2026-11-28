/*
 * XREFs of sub_1800163E0 @ 0x1800163E0
 * Callers:
 *     sub_1800161D0 @ 0x1800161D0 (sub_1800161D0.c)
 *     sub_180138710 @ 0x180138710 (sub_180138710.c)
 *     sub_180138720 @ 0x180138720 (sub_180138720.c)
 *     sub_180138730 @ 0x180138730 (sub_180138730.c)
 *     sub_180138740 @ 0x180138740 (sub_180138740.c)
 *     sub_180138750 @ 0x180138750 (sub_180138750.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800163E0(__int64 a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r9

  result = QISearch((void *)a1, &stru_180595C20, a2, a3);
  if ( result == -2147467262 )
  {
    v7 = *(_QWORD *)&a2->Data1 - 3LL;
    if ( *(_QWORD *)&a2->Data1 == 3LL )
      v7 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( !v7 )
    {
      if ( *(_QWORD *)(a1 + 96) )
        return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 96))(*(_QWORD *)(a1 + 96), a2, a3);
      result = CoCreateFreeThreadedMarshaler((LPUNKNOWN)(a1 + 40), (LPUNKNOWN *)(a1 + 96));
      if ( result >= 0 )
        return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 96))(*(_QWORD *)(a1 + 96), a2, a3);
    }
  }
  return result;
}
