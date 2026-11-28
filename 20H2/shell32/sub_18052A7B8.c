/*
 * XREFs of sub_18052A7B8 @ 0x18052A7B8
 * Callers:
 *     sub_18052AC90 @ 0x18052AC90 (sub_18052AC90.c)
 *     sub_18052AE10 @ 0x18052AE10 (sub_18052AE10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18052A7B8(__int64 a1, unsigned int a2, BSTR *a3)
{
  BSTR v6; // rax
  _BYTE v7[272]; // [rsp+30h] [rbp-128h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**(_QWORD **)(*(_QWORD *)(a1 + 88) + 104LL) + 88LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 88) + 104LL),
         *(_QWORD *)(a1 + 96),
         a2,
         v7) >= 0 )
    return SHCORE_144(v7, *(_QWORD *)(a1 + 96), a3);
  v6 = SysAllocString(&pszStart);
  *a3 = v6;
  return v6 != 0LL ? 1 : -2147024882;
}
