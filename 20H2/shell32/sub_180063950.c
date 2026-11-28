/*
 * XREFs of sub_180063950 @ 0x180063950
 * Callers:
 *     sub_18006365C @ 0x18006365C (sub_18006365C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     sub_180063B7C @ 0x180063B7C (sub_180063B7C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1805160C8 @ 0x1805160C8 (sub_1805160C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180063950(HWND **a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rsi
  HWND *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  int v12; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  if ( *((_DWORD *)*a1 + 73) > 1u || (unsigned int)sub_1800CD7C8() )
    sub_1805160C8(0LL, *a1[1]);
  sub_180063B7C(&pv, *((unsigned int *)*a1 + 73));
  v2 = pv;
  if ( !pv )
  {
    v7 = -2147024882;
    v9 = 1676LL;
LABEL_20:
    sub_18006CA9C(retaddr, v9, "shell\\shell32\\unicpp\\desktop.cpp", v7);
    goto LABEL_13;
  }
  v3 = 0LL;
  v4 = *a1;
  if ( *((_DWORD *)*a1 + 73) )
  {
    while ( 1 )
    {
      v10 = 0;
      v12 = 0;
      if ( (int)GetDpiForMonitor(v4[v3 + 37], 0LL, &v10, &v12) < 0 )
        sub_1801E13B8(retaddr, 1682LL, "shell\\shell32\\unicpp\\desktop.cpp");
      if ( !v10 )
      {
        v10 = USER32_2707((*a1)[18]);
        if ( !v10 )
          break;
      }
      v5 = 3 * v3;
      *(_OWORD *)&v2[2 * v5] = *((_OWORD *)*a1[2] + (unsigned int)v3);
      v2[2 * v5 + 4] = v10;
      v2[2 * v5 + 5] = v3 == 0;
      v3 = (unsigned int)(v3 + 1);
      v4 = *a1;
      if ( (unsigned int)v3 >= *((_DWORD *)*a1 + 73) )
        goto LABEL_9;
    }
    v7 = -2147418113;
    v9 = 1688LL;
    goto LABEL_20;
  }
LABEL_9:
  v11 = 0LL;
  sub_18001D3AC(&v11);
  if ( (int)sub_180063AE0((*a1)[19], &qword_1805F58C8, &unk_1805F58D8) >= 0
    && (v6 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)v11 + 24LL))(
               v11,
               v2,
               *((unsigned int *)*a1 + 73)),
        v7 = v6,
        v6 < 0) )
  {
    sub_18006CA9C(retaddr, 1701LL, "shell\\shell32\\unicpp\\desktop.cpp", (unsigned int)v6);
  }
  else
  {
    v7 = 0;
  }
  sub_18001D3AC(&v11);
LABEL_13:
  if ( v2 )
    CoTaskMemFree(v2);
  return v7;
}
