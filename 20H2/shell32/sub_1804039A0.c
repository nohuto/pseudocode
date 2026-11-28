/*
 * XREFs of sub_1804039A0 @ 0x1804039A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 *     sub_180404D40 @ 0x180404D40 (sub_180404D40.c)
 *     sub_180405A48 @ 0x180405A48 (sub_180405A48.c)
 *     sub_180556104 @ 0x180556104 (sub_180556104.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804039A0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // ebx
  _QWORD *v8; // rsi
  __int16 v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h]
  __int64 v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h]

  *(_DWORD *)(a1 + 112) = 123903;
  *(_DWORD *)(a1 + 116) = 1;
  *(_DWORD *)(a1 + 120) = 0;
  v7 = sub_180405A48(a1, a3);
  if ( v7 < 0 )
    goto LABEL_11;
  v8 = (_QWORD *)(a1 + 80);
  LOWORD(v12) = 19;
  LODWORD(v13) = a4 != 0 ? 1 : 9;
  v7 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 80) + 48LL))(
         *(_QWORD *)(a1 + 80),
         &unk_180602AB0,
         &v12);
  if ( v7 < 0 )
    goto LABEL_11;
  LOWORD(v12) = 31;
  v13 = a2;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(*(_QWORD *)*v8 + 48LL))(*v8, &xmmword_180602A38, &v12);
  if ( v7 < 0 )
    goto LABEL_11;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sub_1800B14A0((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  v15 = xmmword_180602A80;
  LODWORD(v16) = 22;
  v7 = sub_1801E2538((_QWORD *)(a1 + 80), &v15, &v12);
  if ( v7 >= 0 )
  {
    v15 = 0uLL;
    v16 = 0LL;
    sub_1800B14A0((__int64)&v15);
    *((_QWORD *)&v15 + 1) = -1LL;
    v16 = -1LL;
    v7 = sub_180556104(a2, v12, &v15);
    if ( v7 >= 0 )
    {
      v10 = 31;
      v11 = v15;
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int16 *))(*(_QWORD *)*v8 + 48LL))(
             *v8,
             &xmmword_1805F68D0,
             &v10);
    }
    sub_1800B14A0((__int64)&v15);
  }
  sub_1800B14A0((__int64)&v12);
  if ( v7 >= 0 )
  {
    v7 = sub_180404D40(&xmmword_180602B88, *v8);
    if ( v7 >= 0 )
      v7 = sub_180404D40(&unk_180602BD0, *v8);
LABEL_11:
    if ( v7 >= 0 )
      return (unsigned int)v7;
  }
  if ( !*(_DWORD *)(a1 + 136) )
    *(_DWORD *)(a1 + 136) = 12;
  return (unsigned int)v7;
}
