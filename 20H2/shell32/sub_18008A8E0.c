/*
 * XREFs of sub_18008A8E0 @ 0x18008A8E0
 * Callers:
 *     sub_180087E18 @ 0x180087E18 (sub_180087E18.c)
 *     sub_1800F9A40 @ 0x1800F9A40 (sub_1800F9A40.c)
 *     sub_180409900 @ 0x180409900 (sub_180409900.c)
 *     sub_18040B710 @ 0x18040B710 (sub_18040B710.c)
 *     sub_18040F5A0 @ 0x18040F5A0 (sub_18040F5A0.c)
 *     sub_180411670 @ 0x180411670 (sub_180411670.c)
 *     sub_1804117A0 @ 0x1804117A0 (sub_1804117A0.c)
 * Callees:
 *     sub_18008AA28 @ 0x18008AA28 (sub_18008AA28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008A8E0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v5 = sub_18008AA28(a1, &unk_1805F76F0, &v7);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v7 + 48LL))(v7, a2, a3, 2LL);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
