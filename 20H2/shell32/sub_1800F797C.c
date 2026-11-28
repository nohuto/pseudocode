/*
 * XREFs of sub_1800F797C @ 0x1800F797C
 * Callers:
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 *     sub_1800F78B0 @ 0x1800F78B0 (sub_1800F78B0.c)
 *     sub_18027BE7C @ 0x18027BE7C (sub_18027BE7C.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800F7C04 @ 0x1800F7C04 (sub_1800F7C04.c)
 *     sub_1800F7FA0 @ 0x1800F7FA0 (sub_1800F7FA0.c)
 *     sub_1800F8020 @ 0x1800F8020 (sub_1800F8020.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027C7C4 @ 0x18027C7C4 (sub_18027C7C4.c)
 */

__int64 __fastcall sub_1800F797C(__int64 a1)
{
  __int64 result; // rax
  int i; // edi
  int *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // [rsp+20h] [rbp-49h]
  __int64 v7; // [rsp+40h] [rbp-29h] BYREF
  __int64 v8; // [rsp+48h] [rbp-21h] BYREF
  __int16 v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+58h] [rbp-11h]
  __int128 v11; // [rsp+68h] [rbp-1h] BYREF
  __int64 v12; // [rsp+78h] [rbp+Fh]
  _BYTE v13[48]; // [rsp+80h] [rbp+17h] BYREF

  result = sub_1800F8020(a1 + 144, &stru_180602DE8, &v7);
  if ( (int)result >= 0 )
  {
    v10 = 0LL;
    v9 = 8;
    v12 = 0LL;
    v6 = (a1 + 16) & -(__int64)(a1 != 0);
    v11 = 0LL;
    if ( !(unsigned int)SHPackDispParams(&v11, v13, 2LL) )
      IConnectionPoint_InvokeWithCancel(v7, 252LL, &v11, 0LL, 0LL, 16396, &v9);
    if ( (int)sub_1800F7FA0(a1 + 136, &v8) >= 0 )
    {
      (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v8 + 56LL))(
        v8,
        (a1 + 16) & -(__int64)(a1 != 0),
        0xFFFFFFFFLL,
        0LL,
        v6);
      if ( !(unsigned int)SHPackDispParams(&v11, v13, 2LL) )
        IConnectionPoint_SimpleInvoke(v7, 105LL, &v11);
      (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 56LL))(
        v8,
        (a1 + 16) & -(__int64)(a1 != 0),
        1LL);
      if ( !(unsigned int)SHPackDispParams(&v11, v13, 2LL) )
        IConnectionPoint_SimpleInvoke(v7, 105LL, &v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( *(_QWORD *)(a1 + 600) && *(_QWORD *)(a1 + 616) )
  {
    sub_18027C7C4(a1, *(unsigned int *)(a1 + 292));
    result = sub_180071A98((__int64 *)(a1 + 600));
  }
  if ( *(_QWORD *)(a1 + 464) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = *(int **)(a1 + 464);
      result = v4 ? (unsigned int)*v4 : 0LL;
      if ( i >= (int)result )
        break;
      v5 = sub_1800A7B40(v4, i);
      if ( v5 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, *(_QWORD *)(a1 + 312));
    }
  }
  if ( *(char *)(a1 + 288) >= 0 )
    return sub_1800F7C04(a1);
  return result;
}
