/*
 * XREFs of sub_1802785A8 @ 0x1802785A8
 * Callers:
 *     sub_180277FC8 @ 0x180277FC8 (sub_180277FC8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180219984 @ 0x180219984 (sub_180219984.c)
 *     sub_180277BB8 @ 0x180277BB8 (sub_180277BB8.c)
 */

__int64 __fastcall sub_1802785A8(__int64 a1)
{
  WCHAR *v1; // rdi
  IPropertyBag *v3; // rcx
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = (WCHAR *)(a1 + 64);
  v3 = *(IPropertyBag **)(a1 + 32);
  *v1 = 0;
  if ( PSPropertyBag_ReadStr(v3, L"Logo", v1, 260) < 0 && (int)sub_180277BB8(a1, &v5) >= 0 )
  {
    sub_180219984(v5, (__int64)L".ShellClassInfo", (__int64)L"Logo", v1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  result = *v1;
  *(_DWORD *)(a1 + 40) = result;
  return result;
}
