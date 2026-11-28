/*
 * XREFs of sub_180208828 @ 0x180208828
 * Callers:
 *     sub_18020709C @ 0x18020709C (sub_18020709C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180208828(__int64 a1)
{
  __int64 result; // rax
  IUnknown *v3; // rcx
  IUnknown *v4; // rcx

  LocalFree(*(HLOCAL *)(a1 + 192));
  LocalFree(*(HLOCAL *)(a1 + 200));
  LocalFree(*(HLOCAL *)(a1 + 208));
  result = sub_1800444F8((__int64 *)(a1 + 120));
  v3 = *(IUnknown **)(a1 + 56);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56));
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 16LL))(*(_QWORD *)(a1 + 56));
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  v4 = *(IUnknown **)(a1 + 64);
  if ( v4 )
  {
    IUnknown_SetSite(v4, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 40LL))(
      *(_QWORD *)(a1 + 64),
      *(unsigned int *)(a1 + 128));
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 16LL))(*(_QWORD *)(a1 + 64));
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return result;
}
