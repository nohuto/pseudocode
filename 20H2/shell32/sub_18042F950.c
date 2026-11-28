/*
 * XREFs of sub_18042F950 @ 0x18042F950
 * Callers:
 *     sub_180430FA8 @ 0x180430FA8 (sub_180430FA8.c)
 *     sub_1804320FC @ 0x1804320FC (sub_1804320FC.c)
 * Callees:
 *     sub_18006718C @ 0x18006718C (sub_18006718C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042B4E8 @ 0x18042B4E8 (sub_18042B4E8.c)
 *     sub_180432D40 @ 0x180432D40 (sub_180432D40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042F950(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 8) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v6 = sub_18006718C(
         *(_QWORD *)(a3 + 8),
         (a1 + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64),
         *(_QWORD *)(a1 + 832),
         (_DWORD *)(a3 + 16));
  if ( v6 < 0 )
    goto LABEL_5;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 1016) + 264LL))(
         *(_QWORD *)(a1 + 1016),
         &unk_1805F5A50,
         &v8);
  if ( v6 >= 0 )
    v6 = sub_18042B4E8(a1, a2, v8, *(_QWORD *)(a1 + 832), (__int64 *)a3);
  sub_1800E2310(&v8);
  if ( v6 < 0 )
LABEL_5:
    sub_180432D40(a3, 0LL);
  return (unsigned int)v6;
}
