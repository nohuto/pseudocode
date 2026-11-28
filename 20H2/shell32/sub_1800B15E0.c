/*
 * XREFs of sub_1800B15E0 @ 0x1800B15E0
 * Callers:
 *     sub_1800B1510 @ 0x1800B1510 (sub_1800B1510.c)
 *     sub_18053A950 @ 0x18053A950 (sub_18053A950.c)
 * Callees:
 *     sub_1800AB6A0 @ 0x1800AB6A0 (sub_1800AB6A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053B718 @ 0x18053B718 (sub_18053B718.c)
 *     sub_18053C748 @ 0x18053C748 (sub_18053C748.c)
 *     sub_18053CAF8 @ 0x18053CAF8 (sub_18053CAF8.c)
 */

__int64 __fastcall sub_1800B15E0(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v6; // eax
  BOOL v7; // ecx
  __int64 v8; // r9
  __int64 v9; // rcx
  void *v10; // [rsp+40h] [rbp-38h] BYREF
  __int16 v11; // [rsp+48h] [rbp-30h] BYREF
  int v12; // [rsp+50h] [rbp-28h]

  v2 = *(_DWORD *)(a2 + 8);
  if ( v2 == Msg )
  {
    sub_1800AB6A0(a1 + 48, (const GUID *)&qword_18064EE50, &stru_1805FE508, &v10);
    if ( !v10 )
      return 1LL;
    v6 = *(_DWORD *)(a2 + 16);
    v7 = *(_WORD *)(a2 + 24) != 0;
    v11 = 3;
    v12 = v6;
    v8 = v7 | 2u;
    if ( !*(_WORD *)(a2 + 26) )
      v8 = v7;
    (*(void (__fastcall **)(void *, const IID *, __int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v10 + 32LL))(
      v10,
      &stru_1805FAF98,
      6LL,
      v8,
      &v11,
      0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else if ( v2 == dword_1806D7518 )
  {
    IUnknown_QueryServiceExec((a1 + 40) & -(__int64)(a1 != 0), &qword_18064EE50, &stru_1805FAF98, 22LL, 0, 0LL, 0LL);
  }
  else
  {
    if ( v2 == dword_1806D7508 )
    {
      v9 = *(_QWORD *)(a1 + 8);
      v12 = *(_DWORD *)(a2 + 16);
      v11 = 3;
      IUnknown_Exec(v9, &qword_180601D90, 3LL);
      *(_DWORD *)(a1 + 336) &= ~0x4000000u;
      sub_18053C748(a1, 2LL);
      return 1LL;
    }
    if ( v2 != dword_1806D751C )
      return 1LL;
    sub_18053CAF8(a1, 2LL);
    sub_18053B718(a1, 1LL);
  }
  return 0LL;
}
