/*
 * XREFs of sub_18009CA98 @ 0x18009CA98
 * Callers:
 *     sub_18008D390 @ 0x18008D390 (sub_18008D390.c)
 *     sub_18009D9B0 @ 0x18009D9B0 (sub_18009D9B0.c)
 * Callees:
 *     sub_18009CCF8 @ 0x18009CCF8 (sub_18009CCF8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18009CA98(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  result = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416))(
             *(_QWORD *)(a1 + 416),
             &unk_1805F75A8,
             &v7);
  if ( (int)result >= 0 )
  {
    v3 = v7;
    DirectUI::Element::ForegroundProp();
    sub_18009CCF8(a1, v4, v3, 1LL);
    v5 = v7;
    DirectUI::Element::BackgroundProp();
    sub_18009CCF8(a1, v6, v5, 2LL);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return result;
}
