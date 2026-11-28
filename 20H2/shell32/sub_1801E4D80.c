/*
 * XREFs of sub_1801E4D80 @ 0x1801E4D80
 * Callers:
 *     sub_1801F6168 @ 0x1801F6168 (sub_1801F6168.c)
 * Callees:
 *     sub_1800706DC @ 0x1800706DC (sub_1800706DC.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5610 @ 0x1801E5610 (sub_1801E5610.c)
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 *     sub_1801F9C88 @ 0x1801F9C88 (sub_1801F9C88.c)
 */

__int64 __fastcall sub_1801E4D80(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // r14d
  __int64 v8; // rdx
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-A8h] BYREF
  int v12; // [rsp+24h] [rbp-A4h] BYREF
  _BYTE v13[24]; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v14[96]; // [rsp+40h] [rbp-88h] BYREF

  v3 = 0;
  v5 = 0;
  if ( !(unsigned int)sub_1801E5610() )
    return sub_1801F6208(a1 - 400, v8, a3, v5);
  if ( a2 != 1 )
    return sub_1801F6208(a1 - 400, v8, a3, v5);
  v5 = 1;
  if ( (unsigned int)sub_1800706DC() != 1 )
    return sub_1801F6208(a1 - 400, v8, a3, v5);
  if ( (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 904) + 24LL))(
         *(_QWORD *)(a1 + 904),
         v13,
         &v12) < 0 )
    return sub_1801F6208(a1 - 400, v8, a3, v5);
  sub_1801F9C88(a1 - 400, v14, v9, &v11);
  if ( !v11 || (unsigned int)sub_18007C2F8((__int64)v14, (__int64)v13) || !(unsigned int)sub_18007C2F8(a3, (__int64)v13) )
    return sub_1801F6208(a1 - 400, v8, a3, v5);
  LOBYTE(v3) = v12 == 0;
  return (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**(_QWORD **)(a1 + 904) + 32LL))(
           *(_QWORD *)(a1 + 904),
           v13,
           v3);
}
