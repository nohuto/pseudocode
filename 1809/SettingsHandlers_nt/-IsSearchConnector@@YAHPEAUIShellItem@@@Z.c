/*
 * XREFs of ?IsSearchConnector@@YAHPEAUIShellItem@@@Z @ 0x180174AF0
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x18017278C (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSearchConnector(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))a1->lpVtbl->GetAttributes)(a1, 541065216LL, &v4) >= 0
    && (v4 & 0x20400000) == 0x20400000
    && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
         &v4) >= 0 )
  {
    LOBYTE(v2) = (*(int (__fastcall **)(__int64, __int64, const wchar_t *, _BYTE *))(*(_QWORD *)v4 + 40LL))(
                   v4,
                   2168913922LL,
                   L"LibraryDescriptionHandler",
                   v5) >= 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
