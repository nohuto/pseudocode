/*
 * XREFs of sub_1800312E0 @ 0x1800312E0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetItemFromDataObject @ 0x180031010 (SHGetItemFromDataObject.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800312E0(__int64 a1, __int64 a2, IUnknown *a3)
{
  HRESULT result; // eax

  IUnknown_Set((IUnknown **)(a1 + 80), a3);
  sub_1800444F8(a1 + 72);
  result = SHGetItemFromDataObject((IDataObject *)a3, DOGIF_ONLY_IF_ONE, &stru_1805F4700, (void **)(a1 + 72));
  if ( result >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 88));
    return (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 72) + 136LL))(
             *(_QWORD *)(a1 + 72),
             &xmmword_1805F3A90,
             a1 + 88);
  }
  return result;
}
