/*
 * XREFs of sub_1804337EC @ 0x1804337EC
 * Callers:
 *     sub_1804339BC @ 0x1804339BC (sub_1804339BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180433F38 @ 0x180433F38 (sub_180433F38.c)
 */

_BOOL8 __fastcall sub_1804337EC(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v6[80]; // [rsp+20h] [rbp-68h] BYREF

  return *(_QWORD *)(a3 + 16)
      || !FindWindowW(L"VslToolTipWindow", 0LL)
      || (unsigned int)sub_180433F38(a1, &unk_180602240)
      || (unsigned int)sub_180433F38(a1, &unk_180601B20)
      || (*(unsigned int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a2 + 96LL))(a2, v6, 1LL) != -2147467263;
}
