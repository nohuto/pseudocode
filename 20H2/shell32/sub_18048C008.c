/*
 * XREFs of sub_18048C008 @ 0x18048C008
 * Callers:
 *     sub_18048B468 @ 0x18048B468 (sub_18048B468.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18048C008(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  const WCHAR *ExtensionW; // rax
  _BYTE v7[272]; // [rsp+30h] [rbp-338h] BYREF
  WCHAR pszPath[264]; // [rsp+140h] [rbp-228h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(a2, a3, 0x8000LL, v7) >= 0
    && (int)SHCORE_145(v7, a3, pszPath, 260LL) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW )
      return StrCmpICW(ExtensionW, L".library-ms") == 0;
  }
  return v4;
}
