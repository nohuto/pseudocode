/*
 * XREFs of sub_1801BCC94 @ 0x1801BCC94
 * Callers:
 *     sub_1801268CC @ 0x1801268CC (sub_1801268CC.c)
 *     sub_1801BC7E0 @ 0x1801BC7E0 (sub_1801BC7E0.c)
 *     sub_18035D160 @ 0x18035D160 (sub_18035D160.c)
 *     sub_1804F24B0 @ 0x1804F24B0 (sub_1804F24B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801BCC94(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 104);
  v6 = -2147352565;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, a2, &v8);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &stru_1805F46A0, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
