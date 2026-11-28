/*
 * XREFs of sub_1803EB460 @ 0x1803EB460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_180399D34 @ 0x180399D34 (sub_180399D34.c)
 *     sub_1803ECF4C @ 0x1803ECF4C (sub_1803ECF4C.c)
 *     sub_1803EDCB0 @ 0x1803EDCB0 (sub_1803EDCB0.c)
 *     sub_1803EE050 @ 0x1803EE050 (sub_1803EE050.c)
 *     sub_1803F0248 @ 0x1803F0248 (sub_1803F0248.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803EB460(__int64 a1, unsigned int a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rcx
  _UNKNOWN **v12; // rcx
  _QWORD *v13; // rsi
  __int64 v14; // r10
  __int64 v15; // rbp
  _UNKNOWN **v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  memset(a3, 0, 0x50uLL);
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xDu, (__int64)&unk_18063B9E0, a2);
  v18 = 0LL;
  v10 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40))(*(_QWORD *)(a1 + 40), &unk_18063B170, &v18);
  if ( v10 < 0
    || (v10 = sub_1803EDCB0(v9, 2 * a2, v18, a3), v10 < 0)
    || (v10 = sub_1803EDCB0(v11, 2 * a2 + 1, v18, a3 + 5), v10 < 0)
    || (v10 = sub_1803EE050(a1, a2, &stru_1805F46A0, a4), v10 < 0)
    || (v10 = sub_1803ECF4C(a1, a2, &stru_1805F46A0, a5), v10 < 0) )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x13u, (__int64)&unk_18063B9E0, a2);
    sub_1803F0248(a3);
    sub_1803F0248(a3 + 5);
    sub_180071A98(a4);
    sub_180071A98(a5);
  }
  else
  {
    v12 = (_UNKNOWN **)off_1806D3008;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    {
      sub_180399D34(*((_QWORD *)off_1806D3008 + 2), 0xEu, (__int64)&unk_18063B9E0, a2, a3[3], a3[8]);
      v12 = (_UNKNOWN **)off_1806D3008;
    }
    v13 = (_QWORD *)(a1 + 48);
    v14 = *(_QWORD *)(a1 + 48);
    if ( v14 )
    {
      if ( v12 != &off_1806D3008 && (*((_BYTE *)v12 + 28) & 8) != 0 )
      {
        sub_1801D9B68((__int64)v12[2], 0xFu, (__int64)&unk_18063B9E0, a2);
        v14 = *(_QWORD *)(a1 + 48);
      }
      v15 = (a1 + 16) & -(__int64)(a1 != 0);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v14 + 24LL))(
             v14,
             a2,
             *a4,
             1LL,
             v15) < 0 )
      {
        v16 = (_UNKNOWN **)off_1806D3008;
        if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 )
        {
LABEL_24:
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64))(*(_QWORD *)*v13 + 24LL))(
                 *v13,
                 a2,
                 *a5,
                 2LL,
                 v15) < 0
            && off_1806D3008 != (_UNKNOWN *)&off_1806D3008
            && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
          {
            sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x12u, (__int64)&unk_18063B9E0, a2);
          }
          goto LABEL_32;
        }
        if ( (*((_BYTE *)off_1806D3008 + 28) & 2) == 0 )
        {
LABEL_21:
          if ( v16 != &off_1806D3008 && (*((_BYTE *)v16 + 28) & 8) != 0 )
            sub_1801D9B68((__int64)v16[2], 0x11u, (__int64)&unk_18063B9E0, a2);
          goto LABEL_24;
        }
        sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x10u, (__int64)&unk_18063B9E0, a2);
      }
      v16 = (_UNKNOWN **)off_1806D3008;
      goto LABEL_21;
    }
  }
LABEL_32:
  sub_1800E2310(&v18);
  return (unsigned int)v10;
}
