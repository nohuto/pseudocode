/*
 * XREFs of sub_1804F6CA0 @ 0x1804F6CA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1804F6CA0(_QWORD *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 (__fastcall ***v7)(_QWORD, const IID *, void **); // rcx

  result = QISearch(a1, &stru_1805DA850, a2, a3);
  if ( result == -2147467262 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[6];
    if ( v7 )
      return (**v7)(v7, a2, a3);
  }
  return result;
}
