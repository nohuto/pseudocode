/*
 * XREFs of sub_1800757C0 @ 0x1800757C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180075864 @ 0x180075864 (sub_180075864.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_1801EA700 @ 0x1801EA700 (sub_1801EA700.c)
 *     sub_1801F4460 @ 0x1801F4460 (sub_1801F4460.c)
 *     sub_1801F579C @ 0x1801F579C (sub_1801F579C.c)
 *     sub_1801F58CC @ 0x1801F58CC (sub_1801F58CC.c)
 *     sub_1801F9350 @ 0x1801F9350 (sub_1801F9350.c)
 *     sub_1805116C4 @ 0x1805116C4 (sub_1805116C4.c)
 */

__int64 __fastcall sub_1800757C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[16]; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v3 = a1 - 328;
  v7 = -2147467259;
  if ( (sub_180075864(a1 - 328) & 0x20) == 0 && (*(_DWORD *)(a1 + 472) & 0x20000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 216) && (unsigned int)sub_1805116C4(*(_QWORD *)(a1 + 392))
      || ((*(void (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 632) + 24LL))(
            *(_QWORD *)(a1 + 632),
            3LL,
            &v13),
          (_DWORD)v13) )
    {
      if ( (qword_1806DA480 & 0x80u) != 0LL )
        sub_1800C9170(v9, &unk_180622CC0, v10, 1LL, v14);
      v7 = sub_1801BE820(v9, v8, &v13);
      if ( v7 >= 0 )
      {
        if ( (unsigned int)sub_1801EA700(*(_QWORD *)(a1 + 400)) )
          v7 = sub_1801F58CC(v3, v13);
        if ( v7 >= 0 )
        {
          v7 = sub_1801F579C(v3, v13);
          if ( v7 >= 0 )
          {
            v7 = sub_1801F4460(v3, v13);
            if ( v7 >= 0 )
            {
              sub_1801F9350(v12, v13);
              v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v13)(v13, a2, a3);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  return (unsigned int)v7;
}
