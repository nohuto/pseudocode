/*
 * XREFs of sub_1800116C4 @ 0x1800116C4
 * Callers:
 *     sub_1800124D0 @ 0x1800124D0 (sub_1800124D0.c)
 * Callees:
 *     sub_180034B1C @ 0x180034B1C (sub_180034B1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800116C4(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  HDC DC; // r14
  int v8; // eax
  void *v9; // rdi
  HDC CompatibleDC; // rax
  HDC v11; // rsi
  HGDIOBJ v12; // r12
  HBRUSH SysColorBrush; // rax
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  int nNumerator[2]; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  RECT h; // [rsp+50h] [rbp-20h] BYREF

  *a4 = 0LL;
  v6 = CoCreateInstance(&stru_180602150, 0LL, 1u, &stru_1805F8E20, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, a1, &v16);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, 0LL, 0LL, 0LL) >= 0
        || (v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(
                   v16,
                   1LL,
                   (unsigned int)a2,
                   HIDWORD(a2)),
            v6 >= 0) )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 144LL))(v16, nNumerator);
        if ( nNumerator[0] && nNumerator[1] && (nNumerator[0] > (int)a2 || nNumerator[1] > SHIDWORD(a2)) )
        {
          if ( nNumerator[1] * (int)a2 <= nNumerator[0] * HIDWORD(a2) )
            HIDWORD(a2) = MulDiv(a2, nNumerator[1], nNumerator[0]);
          else
            LODWORD(a2) = MulDiv(SHIDWORD(a2), nNumerator[0], nNumerator[1]);
        }
        else
        {
          a2 = *(_QWORD *)nNumerator;
        }
        DC = GetDC(0LL);
        v8 = sub_180034B1C(DC);
        v9 = *(void **)&h.left;
        v6 = v8;
        if ( v8 >= 0 )
        {
          CompatibleDC = CreateCompatibleDC(DC);
          v11 = CompatibleDC;
          if ( CompatibleDC )
          {
            v12 = SelectObject(CompatibleDC, v9);
            *(_QWORD *)&h.left = 0LL;
            *(_QWORD *)&h.right = a2;
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 64LL))(v16) )
            {
              SysColorBrush = GetSysColorBrush(5);
              FillRect(v11, &h, SysColorBrush);
            }
            v6 = (*(__int64 (__fastcall **)(__int64, HDC, RECT *, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, v11, &h, 0LL);
            SelectObject(v11, v12);
            DeleteDC(v11);
          }
        }
        ReleaseDC(0LL, DC);
        if ( v6 < 0 )
        {
          if ( v9 )
            DeleteObject(v9);
        }
        else
        {
          *a4 = v9;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
