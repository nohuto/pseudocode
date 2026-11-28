/*
 * XREFs of sub_1804E2628 @ 0x1804E2628
 * Callers:
 *     sub_1804E1694 @ 0x1804E1694 (sub_1804E1694.c)
 * Callees:
 *     sub_180093540 @ 0x180093540 (sub_180093540.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF7EC @ 0x1802AF7EC (sub_1802AF7EC.c)
 *     sub_1804DEF50 @ 0x1804DEF50 (sub_1804DEF50.c)
 *     sub_1804E1EDC @ 0x1804E1EDC (sub_1804E1EDC.c)
 *     sub_1804E2210 @ 0x1804E2210 (sub_1804E2210.c)
 *     sub_1804E38D8 @ 0x1804E38D8 (sub_1804E38D8.c)
 */

bool __fastcall sub_1804E2628(__int64 a1, HDC a2, RECT *a3, int *a4, _QWORD *a5)
{
  bool v5; // bl
  int **v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  int v13; // edx
  __int64 v14; // rcx
  int v15; // edx
  int v16; // ecx
  __int64 v17; // rcx
  HDC DC; // rsi
  HWND DesktopWindow; // rax
  int v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v23; // [rsp+4Ch] [rbp-B4h] BYREF
  wchar_t v24[264]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = 0;
  *a5 = 0LL;
  if ( !(unsigned int)sub_180093540()
    && ((v10 = *(int ***)(a1 + 16)) != 0LL
     && (v11 = sub_1804E2210(v10, a3)) != 0
     && (v12 = v11 & -(__int64)(*(_WORD *)(v11 + 40) != 0)) != 0
     || (v12 = *(_QWORD *)(a1 + 8)) != 0)
    && (*(int (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v12 + 16LL))(v12, &v23, &v22) >= 0 )
  {
    v13 = 0;
    if ( (unsigned int)(*a4 - 3) <= 1 )
    {
      v14 = *(_QWORD *)(a1 + 16);
      if ( v14 )
      {
        v21[0] = v23;
        v21[1] = v22;
        v13 = sub_1804DEF50(v14, v21, 0);
        if ( v13 == 3 )
          *a4 = 5;
      }
    }
    if ( (qword_1806DA480 & 1) == 0 )
      goto LABEL_22;
    if ( *a4 == 5
      && (*(_BYTE *)(a1 + 56) || v13 == 3)
      && (*(int (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v24, 260LL) >= 0 )
    {
      if ( (qword_1806DA480 & 1) == 0 )
      {
LABEL_22:
        sub_1804E1EDC(a1, a3, *a4, 0, (int *)&v23, (int *)&v22);
        DC = a2;
        if ( a2 || (DC = GetDC(0LL)) != 0LL )
        {
          v5 = (*(int (__fastcall **)(__int64, HDC, _QWORD, _QWORD, int, _QWORD *, _QWORD))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 DC,
                 v23,
                 v22,
                 1,
                 a5,
                 0LL) >= 0;
          if ( DC != a2 )
          {
            DesktopWindow = GetDesktopWindow();
            ReleaseDC(DesktopWindow, DC);
          }
        }
        return v5;
      }
      sub_1804E38D8(v16, v15, (unsigned int)v24, v23, v22);
    }
    if ( (qword_1806DA480 & 1) != 0
      && (*(int (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v24, 260LL) >= 0
      && (qword_1806DA480 & 1) != 0 )
    {
      sub_1802AF7EC(v17, &stru_180621310, *a4, v24);
    }
    goto LABEL_22;
  }
  return v5;
}
