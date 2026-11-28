/*
 * XREFs of sub_1801052FC @ 0x1801052FC
 * Callers:
 *     sub_180105158 @ 0x180105158 (sub_180105158.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1801052FC(__int64 a1)
{
  void **v1; // rbx
  void *v3; // rcx
  HRESULT result; // eax

  v1 = (void **)(a1 + 280);
  v3 = *(void **)(a1 + 280);
  if ( v3 )
    return (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
             v3,
             L"FolderBandModuleInner",
             0LL,
             0LL);
  result = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_1805F51F0, &stru_1805F54F0, v1);
  v3 = *v1;
  if ( *v1 )
    return (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
             v3,
             L"FolderBandModuleInner",
             0LL,
             0LL);
  return result;
}
