/*
 * XREFs of sub_180101420 @ 0x180101420
 * Callers:
 *     sub_180101330 @ 0x180101330 (sub_180101330.c)
 *     sub_1803D0170 @ 0x1803D0170 (sub_1803D0170.c)
 *     sub_1803D0560 @ 0x1803D0560 (sub_1803D0560.c)
 *     sub_1803D0DEC @ 0x1803D0DEC (sub_1803D0DEC.c)
 *     sub_1803D12D4 @ 0x1803D12D4 (sub_1803D12D4.c)
 *     sub_1803D1464 @ 0x1803D1464 (sub_1803D1464.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180101618 @ 0x180101618 (sub_180101618.c)
 *     sub_180101784 @ 0x180101784 (sub_180101784.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 *     sub_1803D11E0 @ 0x1803D11E0 (sub_1803D11E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180101420(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // eax
  int v12; // ebx
  __int64 v13; // rax
  int v14; // ebx
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  __int128 v17; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = sub_180101784(a2);
  v8 = v7 + 14;
  v9 = -v7;
  v10 = v8 & -(__int64)(v9 != 0);
  if ( !v10 )
    return (unsigned int)-2147024809;
  v17 = *(_OWORD *)((v8 & -(__int64)(v9 != 0)) + 4);
  v16 = 0LL;
  if ( (int)sub_180101618(a1, *(_QWORD *)(a1 + 32)) < 0
    || (v11 = *(_DWORD *)(v10 + 20), v11 >= *(_DWORD *)(a1 + 80))
    || (sub_1800B6DA8(&v16, *(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL * v11)), !v16) )
  {
LABEL_16:
    v14 = sub_1803D11E0(a1, &v17, &v16, 0LL);
    if ( v14 < 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 48LL))(v16, v18);
  if ( v12 < 0 )
    goto LABEL_15;
  v13 = v17 - v18[0];
  if ( (_QWORD)v17 == v18[0] )
    v13 = *((_QWORD *)&v17 + 1) - v18[1];
  if ( v13 )
    v12 = -2147467259;
  if ( v12 < 0 )
  {
LABEL_15:
    sub_1801B1E74(&v16);
    goto LABEL_16;
  }
LABEL_11:
  v14 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v16)(v16, a3, a4);
LABEL_12:
  sub_1800E2310(&v16);
  return (unsigned int)v14;
}
