/*
 * XREFs of sub_1804DFAAC @ 0x1804DFAAC
 * Callers:
 *     sub_1804DB410 @ 0x1804DB410 (sub_1804DB410.c)
 * Callees:
 *     sub_180093494 @ 0x180093494 (sub_180093494.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DEEC8 @ 0x1804DEEC8 (sub_1804DEEC8.c)
 *     sub_1804E1EDC @ 0x1804E1EDC (sub_1804E1EDC.c)
 *     sub_1804E245C @ 0x1804E245C (sub_1804E245C.c)
 */

__int64 __fastcall sub_1804DFAAC(__int64 a1, HDC a2, LONG a3, LONG a4)
{
  unsigned int v8; // esi
  int **v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // r9d
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v15; // r12
  int v16; // r8d
  int y1; // r11d
  int x1; // edi
  int v19; // edx
  int v20; // eax
  int v21; // eax
  int cy; // r15d
  int v23; // r15d
  int v24; // edx
  int v25; // eax
  int v26; // eax
  int v27; // r14d
  int v28; // r14d
  int v29; // edx
  int y; // [rsp+50h] [rbp-B0h] BYREF
  int x; // [rsp+54h] [rbp-ACh] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v34; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v35; // [rsp+64h] [rbp-9Ch] BYREF
  RECT rc; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pv[4]; // [rsp+78h] [rbp-88h] BYREF
  int v38; // [rsp+7Ch] [rbp-84h]
  int v39; // [rsp+80h] [rbp-80h]
  _WORD v40[264]; // [rsp+A0h] [rbp-60h] BYREF

  rc.right = a3;
  rc.bottom = a4;
  *(_QWORD *)&rc.left = 0LL;
  FillRect(a2, &rc, (HBRUSH)2);
  v8 = -2147483638;
  if ( (int)sub_180093494(v40) >= 0 )
    v8 = v40[0] != 0 ? 0x8000000A : 0;
  v9 = *(int ***)(a1 + 16);
  if ( (v9 && (v10 = sub_1804DEEC8(v9)) != 0 && (v11 = v10 & -(__int64)(*(_WORD *)(v10 + 40) != 0)) != 0
     || (v11 = *(_QWORD *)(a1 + 8)) != 0)
    && (*(int (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v11 + 16LL))(v11, &v35, &v34) >= 0 )
  {
    LOBYTE(v12) = 1;
    sub_1804E1EDC(a1, (unsigned int)&rc, 4, v12, (__int64)&v35, (__int64)&v34);
    if ( (*(int (__fastcall **)(__int64, HDC, _QWORD, _QWORD, int, HGDIOBJ *, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           a2,
           v35,
           v34,
           3,
           &h,
           0LL) >= 0 )
    {
      CompatibleDC = CreateCompatibleDC(0LL);
      hdcSrc = CompatibleDC;
      if ( CompatibleDC )
      {
        v15 = SelectObject(CompatibleDC, h);
        if ( v15 )
        {
          if ( GetObjectW(h, 32, pv) == 32 )
          {
            sub_1804E245C(a1, (unsigned int)&rc, (unsigned int)pv, 4, 1, (__int64)&x, (__int64)&y);
            v16 = 0;
            if ( y >= 0 )
              y1 = 0;
            else
              y1 = -y;
            if ( x >= 0 )
              x1 = 0;
            else
              x1 = -x;
            v19 = 0;
            v20 = 0;
            if ( y > 0 )
              v19 = y;
            if ( y < 0 )
              v20 = y;
            if ( a4 - v19 >= v39 + v20 )
            {
              v23 = 0;
              if ( y < 0 )
                v23 = y;
              cy = v39 + v23;
            }
            else
            {
              v21 = 0;
              if ( y > 0 )
                v21 = y;
              cy = a4 - v21;
            }
            v24 = 0;
            v25 = 0;
            if ( x > 0 )
              v24 = x;
            if ( x < 0 )
              v25 = x;
            if ( a3 - v24 >= v38 + v25 )
            {
              v28 = 0;
              if ( x < 0 )
                v28 = x;
              v27 = v38 + v28;
            }
            else
            {
              v26 = 0;
              if ( x > 0 )
                v26 = x;
              v27 = a3 - v26;
            }
            v29 = 0;
            if ( y > 0 )
              v16 = y;
            if ( x > 0 )
              v29 = x;
            if ( BitBlt(a2, v29, v16, v27, cy, hdcSrc, x1, y1, 0xCC0020u) )
              v8 = 0;
          }
          SelectObject(hdcSrc, v15);
        }
        DeleteDC(hdcSrc);
      }
      DeleteObject(h);
    }
  }
  return v8;
}
