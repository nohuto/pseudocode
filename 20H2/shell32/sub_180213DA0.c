/*
 * XREFs of sub_180213DA0 @ 0x180213DA0
 * Callers:
 *     sub_1802148B8 @ 0x1802148B8 (sub_1802148B8.c)
 *     sub_1802CDD44 @ 0x1802CDD44 (sub_1802CDD44.c)
 *     sub_18047DD84 @ 0x18047DD84 (sub_18047DD84.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180210ABC @ 0x180210ABC (sub_180210ABC.c)
 */

__int64 __fastcall sub_180213DA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v6 = sub_180210ABC(a1, a2, a3, a4, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, a2, a3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
