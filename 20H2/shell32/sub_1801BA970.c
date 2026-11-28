/*
 * XREFs of sub_1801BA970 @ 0x1801BA970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1801BA970(__int64 a1, const WCHAR *a2, VARIANT *a3, __int64 a4)
{
  if ( StrCmpICW(L"THIS.CLSID", a2) )
    return (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, VARIANT *, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(
             *(_QWORD *)(a1 + 48),
             a2,
             a3,
             a4);
  else
    return InitVariantFromBuffer((const void *)(a1 + 32), 0x10u, a3);
}
