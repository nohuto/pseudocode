/*
 * XREFs of sub_180532820 @ 0x180532820
 * Callers:
 *     sub_180532AD0 @ 0x180532AD0 (sub_180532AD0.c)
 *     sub_180533B84 @ 0x180533B84 (sub_180533B84.c)
 *     sub_1805392D0 @ 0x1805392D0 (sub_1805392D0.c)
 *     sub_18054FEA0 @ 0x18054FEA0 (sub_18054FEA0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180559F30 @ 0x180559F30 (sub_180559F30.c)
 *     sub_18055A4D0 @ 0x18055A4D0 (sub_18055A4D0.c)
 */

__int64 __fastcall sub_180532820(IStream *pstm, __int64 a2, __int64 a3)
{
  HRESULT v5; // edi
  int *v6; // rsi
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  void (__fastcall ***v9)(_QWORD, const IID *, _OWORD *); // [rsp+28h] [rbp-48h] BYREF
  _OWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  _DWORD pv[2]; // [rsp+58h] [rbp-18h] BYREF

  v5 = -2147024882;
  v6 = (int *)sub_180559F30(a2, 0LL);
  if ( v6 )
  {
    v11 = 0LL;
    v8 = 0LL;
    v9 = (void (__fastcall ***)(_QWORD, const IID *, _OWORD *))a3;
    memset(v10, 0, sizeof(v10));
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    LODWORD(v8) = 0;
    sub_1800A6DA0(v6, (__int64)sub_18048A940, (__int64)&v8);
    pv[1] = 2;
    pv[0] = 8;
    v5 = IStream_Write(pstm, pv, 8u);
    if ( v5 >= 0 )
    {
      if ( a3 )
        (**v9)(v9, &stru_1805F4748, v10);
      v5 = sub_18055A4D0(v6, sub_180532550, pstm, *(_QWORD *)&v10[0]);
      sub_1800444F8((__int64 *)v10);
    }
    sub_1800444F8((__int64 *)&v9);
    sub_1800B0EB0(v6);
  }
  return (unsigned int)v5;
}
