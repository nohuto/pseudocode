/*
 * XREFs of sub_1801FD144 @ 0x1801FD144
 * Callers:
 *     sub_1801E8440 @ 0x1801E8440 (sub_1801E8440.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5610 @ 0x1801E5610 (sub_1801E5610.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_1801FD144(__int64 a1, _DWORD *a2)
{
  BOOL v4; // ebx
  int v6; // [rsp+20h] [rbp-58h] BYREF
  __int64 v7; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-30h] BYREF

  v6 = 0;
  v4 = 0;
  if ( !(unsigned int)sub_1801E5610(a1 + 400)
    && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 1304) + 24LL))(
         *(_QWORD *)(a1 + 1304),
         v8,
         &v6) >= 0
    && (unsigned int)sub_18007C2F8((__int64)v8, (__int64)&xmmword_18064FA30) )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 1304) + 80LL))(
           *(_QWORD *)(a1 + 1304),
           &stru_1805F6188,
           &v7) >= 0 )
      v4 = (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, v9) >= 0
        && (unsigned int)sub_18007C2F8((__int64)v9, (__int64)&xmmword_18064FA30);
    sub_1800E2310(&v7);
  }
  if ( a2 )
    *a2 = v6;
  return v4;
}
