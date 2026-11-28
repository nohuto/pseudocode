/*
 * XREFs of sub_1804ADF44 @ 0x1804ADF44
 * Callers:
 *     sub_1804ADFE0 @ 0x1804ADFE0 (sub_1804ADFE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804AD1BC @ 0x1804AD1BC (sub_1804AD1BC.c)
 *     sub_1804ADE38 @ 0x1804ADE38 (sub_1804ADE38.c)
 *     sub_1804ADE6C @ 0x1804ADE6C (sub_1804ADE6C.c)
 */

__int64 __fastcall sub_1804ADF44(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx

  v2 = -2147467259;
  if ( *(_QWORD *)(a1 + 112) && *(_DWORD *)(a1 + 68) && (int)sub_1804ADE38(a1) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 48LL))(*(_QWORD *)(a1 + 112));
    IUnknown_SetSite(*(IUnknown **)(a1 + 112), 0LL);
    sub_1804AD1BC(a1);
    *(_DWORD *)(a1 + 68) = 0;
    v3 = *(_QWORD *)(a1 + 128);
    *(_QWORD *)(a1 + 128) = 0LL;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    sub_1804ADE6C(a1);
  }
  return v2;
}
