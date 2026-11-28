/*
 * XREFs of sub_1800F5848 @ 0x1800F5848
 * Callers:
 *     sub_1800EF43C @ 0x1800EF43C (sub_1800EF43C.c)
 *     sub_1800F58C0 @ 0x1800F58C0 (sub_1800F58C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800F5848(__int64 a1)
{
  __int64 v2; // rcx
  HRESULT result; // eax
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 408);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
    result = IUnknown_SetSite(*(IUnknown **)(a1 + 408), 0LL);
  }
  v4 = *(_QWORD *)(a1 + 408);
  *(_QWORD *)(a1 + 408) = 0LL;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *(_QWORD *)(a1 + 400) = 0LL;
  return result;
}
