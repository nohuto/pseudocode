/*
 * XREFs of sub_180527274 @ 0x180527274
 * Callers:
 *     sub_1802CACCC @ 0x1802CACCC (sub_1802CACCC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062BC4 @ 0x180062BC4 (sub_180062BC4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C9688 @ 0x1800C9688 (sub_1800C9688.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180526D30 @ 0x180526D30 (sub_180526D30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180527274(const WCHAR *a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int v5; // eax
  int v6; // ebx
  int v7; // edx
  __int64 v8; // rbx
  int v9; // eax
  char v10; // di
  int v11; // eax
  int v12; // eax
  int v13; // edx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  int v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18[3]; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  v18[1] = -2LL;
  v16 = 0LL;
  sub_18001D3AC(&v16);
  v5 = (**a3)(a3, &unk_18062E540, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 283;
LABEL_5:
    sub_18006CA9C((int)retaddr, v7, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v5);
    goto LABEL_25;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 40LL))(v16, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 286;
    goto LABEL_5;
  }
  pv = 0LL;
  v8 = v16;
  if ( (v17 & 0x260) != 0 )
  {
    sub_180058D2C(&pv, 0LL);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, &pv);
    if ( v6 < 0 )
      goto LABEL_23;
    v9 = sub_180526D30(a1, (__int64)pv, 0, v17);
    v6 = v9;
    if ( v9 < 0 )
    {
      sub_18006CA9C((int)retaddr, 291, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v9);
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  sub_180058D2C(&pv, 0LL);
  v10 = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, &pv);
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = sub_180062BC4();
  if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147024891 )
    v10 = 0;
  if ( v10 )
    sub_1801E13B8((int)retaddr, 297, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v11);
  v18[0] = 0LL;
  sub_18001D3AC(v18);
  v12 = (**a3)(a3, &unk_18062E560, v18);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 301;
LABEL_20:
    sub_18006CA9C((int)retaddr, v13, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v12);
    sub_18001D3AC(v18);
    goto LABEL_23;
  }
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 32LL))(v18[0]);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 302;
    goto LABEL_20;
  }
  sub_1800C9688((__int64)a1);
  sub_18001D3AC(v18);
LABEL_22:
  v6 = 0;
LABEL_23:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_25:
  sub_18001D3AC(&v16);
  return (unsigned int)v6;
}
