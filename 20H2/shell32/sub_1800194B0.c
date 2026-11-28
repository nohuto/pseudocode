/*
 * XREFs of sub_1800194B0 @ 0x1800194B0
 * Callers:
 *     sub_1800193F0 @ 0x1800193F0 (sub_1800193F0.c)
 *     sub_1804062D0 @ 0x1804062D0 (sub_1804062D0.c)
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 *     sub_1804087A0 @ 0x1804087A0 (sub_1804087A0.c)
 * Callees:
 *     sub_1800195C4 @ 0x1800195C4 (sub_1800195C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800194B0(__int64 a1, HDC a2, __int64 a3, unsigned int a4, int a5)
{
  int v9; // eax
  COLORREF v10; // edx
  int v11; // r12d
  COLORREF v12; // eax
  void *v13; // rdx
  COLORREF v14; // ebp
  HGDIOBJ v15; // rsi
  unsigned int v16; // ebx
  void *v18; // r10
  COLORREF pColor; // [rsp+30h] [rbp-48h] BYREF

  v9 = SetBkMode(a2, 1);
  v10 = *(_DWORD *)(a1 + 192);
  v11 = v9;
  pColor = v10;
  if ( v10 == -1879048193 )
  {
    v18 = *(void **)(a1 + 160);
    if ( v18 && GetThemeColor(v18, 1, (*(_DWORD *)(a1 + 144) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
    {
      v10 = pColor;
    }
    else
    {
      v10 = 0;
      pColor = 0;
    }
  }
  v12 = SetTextColor(a2, v10);
  v13 = *(void **)(a1 + 224);
  v14 = v12;
  if ( !v13 )
    v13 = (void *)sub_1800195C4(a1);
  v15 = SelectObject(a2, v13);
  v16 = (*(__int64 (__fastcall **)(__int64, HDC, __int64, _QWORD, int))(*(_QWORD *)a1 + 80LL))(a1, a2, a3, a4, a5);
  SelectObject(a2, v15);
  SetTextColor(a2, v14);
  SetBkMode(a2, v11);
  return v16;
}
