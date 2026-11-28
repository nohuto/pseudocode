/*
 * XREFs of sub_18008A82C @ 0x18008A82C
 * Callers:
 *     sub_18008A740 @ 0x18008A740 (sub_18008A740.c)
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

__int64 __fastcall sub_18008A82C(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v6 = sub_18008AA28(a1, &unk_1805F76F0, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    if ( v6 >= 0 )
    {
      if ( a3 )
        v5 = *a3;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v8 + 48LL))(v8, a2, v5, 1LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
