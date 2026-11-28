/*
 * XREFs of SHRemoveLocalizedName @ 0x18022E5E0
 * Callers:
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_180471DC0 @ 0x180471DC0 (sub_180471DC0.c)
 *     sub_180474EA0 @ 0x180474EA0 (sub_180474EA0.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022CB64 @ 0x18022CB64 (sub_18022CB64.c)
 */

HRESULT __stdcall SHRemoveLocalizedName(PCWSTR pszPath)
{
  __int64 v2; // rdx
  HRESULT v3; // edi
  HRESULT v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_18004C280();
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    v4 = sub_18022CB64(pszPath, v2, &v6);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
    sub_1800E2310(&v6);
  }
  if ( !v3 )
    CoUninitialize();
  return v4;
}
