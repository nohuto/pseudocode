/*
 * XREFs of sub_1800EF174 @ 0x1800EF174
 * Callers:
 *     sub_1800EF03C @ 0x1800EF03C (sub_1800EF03C.c)
 * Callees:
 *     sub_18002E848 @ 0x18002E848 (sub_18002E848.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EF174(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-30h] BYREF

  v3 = *(_DWORD *)(a1 + 640) != 0 ? 8416 : 8288;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &unk_1805F4668,
         &stru_1805FCBF8,
         &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 200LL))(v5, v6) >= 0
      && (unsigned int)sub_18007C2F8((__int64)v6, (__int64)&xmmword_1805F61D8)
      && (unsigned int)sub_18002E848(a2) )
    {
      v3 &= ~0x2000u;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
