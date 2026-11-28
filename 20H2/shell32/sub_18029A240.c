/*
 * XREFs of sub_18029A240 @ 0x18029A240
 * Callers:
 *     sub_180130F50 @ 0x180130F50 (sub_180130F50.c)
 *     sub_180298B80 @ 0x180298B80 (sub_180298B80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18029A240(_QWORD *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8
  __int64 (__fastcall ***v8)(_QWORD, const IID *, void **); // rcx

  result = QISearch(a1, &stru_1805D4A68, a2, a3);
  if ( result < 0 )
  {
    v7 = 3LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 3LL )
      v7 = 0x46000000000000C0LL - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[8];
      if ( v8 )
        return (**v8)(v8, a2, a3);
    }
  }
  return result;
}
