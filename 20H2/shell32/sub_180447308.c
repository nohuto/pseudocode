/*
 * XREFs of sub_180447308 @ 0x180447308
 * Callers:
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180445C90 @ 0x180445C90 (sub_180445C90.c)
 *     sub_180448B10 @ 0x180448B10 (sub_180448B10.c)
 *     sub_180448EA0 @ 0x180448EA0 (sub_180448EA0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180447308(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v22[16]; // [rsp+38h] [rbp-50h] BYREF

  *a6 = 0LL;
  v21 = 0LL;
  v10 = sub_180448EA0();
  if ( v10 < 0 )
    goto LABEL_17;
  if ( (qword_1806DA480 & 0x100000) != 0 )
    sub_1800C9170(v9, &stru_1806212A0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 808) + 160LL))(
          *(_QWORD *)(a1 + 808),
          a5,
          &stru_1805F37A8,
          &v21);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 128LL))(v21, a5);
  if ( (qword_1806DA480 & 0x100000) != 0 )
    sub_1800C9170(v12, &stru_180622680, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  if ( v10 < 0 )
    goto LABEL_17;
  sub_180445C90(a1 + 16);
  if ( (qword_1806DA480 & 0x100000) != 0 )
    sub_1800C9170(v14, &stru_1806216B0, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  if ( *(_BYTE *)(a1 + 208) )
    v16 = 0xFFFFFFFFLL;
  else
    v16 = *(unsigned int *)(a1 + 192);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD *))(*(_QWORD *)v21 + 88LL))(
          v21,
          a5,
          v16,
          a2,
          a6);
  if ( (qword_1806DA480 & 0x100000) != 0 )
    sub_1800C9170(v17, &stru_180621B40, v18, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  if ( v10 < 0 )
  {
LABEL_17:
    v19 = sub_180448B10(a1, (unsigned int)v10, a3);
    if ( v19 != 2555907 )
      v10 = v19;
  }
  sub_1800E2310(&v21);
  return (unsigned int)v10;
}
