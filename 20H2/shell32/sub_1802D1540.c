/*
 * XREFs of sub_1802D1540 @ 0x1802D1540
 * Callers:
 *     ?set_new_handler@@YAP6AXXZP6AXXZ@Z @ 0x1802D1500 (-set_new_handler@@YAP6AXXZP6AXXZ@Z.c)
 *     sub_1802D1520 @ 0x1802D1520 (sub_1802D1520.c)
 * Callees:
 *     sub_1800181AC @ 0x1800181AC (sub_1800181AC.c)
 *     SHELL32_759 @ 0x180018290 (SHELL32_759.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802D1540(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // ecx
  __int64 v5; // r8
  HCURSOR CursorW; // rax
  HCURSOR v7; // rdi
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+40h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+42h] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+46h] [rbp-2Ah]
  int v14; // [rsp+48h] [rbp-28h]
  __int16 v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+52h] [rbp-1Eh]
  __int16 v17; // [rsp+56h] [rbp-1Ah]
  int v18; // [rsp+58h] [rbp-18h]

  v3 = a1;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806213C0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v15);
  if ( v3 )
  {
    LODWORD(v3) = 1;
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  if ( (unsigned int)sub_1800181AC(v4) )
  {
    ppv = 0LL;
    if ( (int)SHELL32_759(&ppv) >= 0 )
    {
      v10 = 0LL;
      if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppv)(ppv, &unk_1805F90F0, &v10) >= 0
        && (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 152LL))(v10) >= 0 )
      {
        dwItem1_6 = 0;
        v14 = 0;
        dwItem1 = 10;
        dwItem1_2 = 15;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v7 = SetCursor(CursorW);
        if ( (_DWORD)v3 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, 0LL);
        else
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, 0LL);
        SetCursor(v7);
        if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 160LL))(v10) >= 0 )
        {
          v17 = 0;
          v18 = 0;
          v15 = 10;
          v16 = 15;
          SHChangeNotify(0x4000000, 0x3000u, &v15, 0LL);
        }
      }
      sub_1800E2310(&v10);
    }
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170((__int64)&v15, &stru_180622690, v5, 1u, (PEVENT_DATA_DESCRIPTOR)&v15);
    sub_1800E2310((__int64 *)&ppv);
    return 1LL;
  }
  else
  {
    MessageBeep(0);
    return 0LL;
  }
}
