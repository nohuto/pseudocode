/*
 * XREFs of sub_18005B0D0 @ 0x18005B0D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18005B0D0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  void **v5; // rsi
  __int64 v6; // rcx
  const IID *v7; // rbp
  int result; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, const IID *, void **); // rcx

  *a4 = 0LL;
  v5 = a4;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CtxQueryAssociations.Data1;
  v7 = a3;
  result = -2147467263;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CtxQueryAssociations.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CtxQueryAssociations.Data4;
  if ( !v6 )
  {
    v14 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 216);
    if ( !v14 )
      return result;
    return (**v14)(v14, v7, v5);
  }
  v10 = *(_QWORD *)&a2->Data1 - 0x48D75E11DCEC80B0LL;
  if ( *(_QWORD *)&a2->Data1 == 0x48D75E11DCEC80B0LL )
    v10 = *(_QWORD *)a2->Data4 + 0x24897A6266647358LL;
  if ( !v10 )
    return QISearch((void *)(a1 - 24), &stru_180590200, a3, a4);
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CommandsPropertyBag.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CommandsPropertyBag.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CommandsPropertyBag.Data4;
  if ( !v11 )
  {
    if ( !*(_QWORD *)(a1 + 1328) )
    {
      result = PSCreateMemoryPropertyStore(&stru_1805F4118, (void **)(a1 + 1328));
      if ( result < 0 )
        return result;
    }
    v14 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 1328);
    return (**v14)(v14, v7, v5);
  }
  v12 = *(_QWORD *)&a2->Data1 - 0x4EFBEB2C94724F59LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4EFBEB2C94724F59LL )
    v12 = *(_QWORD *)a2->Data4 - 0x7D6F49F638852BADLL;
  if ( !v12 )
  {
    if ( *(_BYTE *)(a1 + 172) )
      return result;
    return QISearch((void *)(a1 - 24), &stru_180590200, a3, a4);
  }
  result = IUnknown_QueryService(*(IUnknown **)(a1 - 16), a2, a3, a4);
  if ( result < 0 )
  {
    v13 = *(_QWORD *)&a2->Data1 - 0x4546D98176876E96LL;
    if ( *(_QWORD *)&a2->Data1 == 0x4546D98176876E96LL )
      v13 = *(_QWORD *)a2->Data4 - 0x3CCEB40AD015F894LL;
    if ( !v13 )
    {
      a4 = v5;
      a3 = v7;
      return QISearch((void *)(a1 - 24), &stru_180590200, a3, a4);
    }
  }
  return result;
}
