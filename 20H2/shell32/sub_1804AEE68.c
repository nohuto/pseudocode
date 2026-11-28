/*
 * XREFs of sub_1804AEE68 @ 0x1804AEE68
 * Callers:
 *     sub_1804AF970 @ 0x1804AF970 (sub_1804AF970.c)
 *     sub_1804B00B8 @ 0x1804B00B8 (sub_1804B00B8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E4C30 @ 0x1804E4C30 (sub_1804E4C30.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804AEE68(__int64 a1, char a2)
{
  HRGN RectRgn; // rax
  HRGN v4; // rsi
  HRESULT v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  DWM_BLURBEHIND pBlurBehind; // [rsp+48h] [rbp-28h] BYREF

  if ( a2 )
  {
    RectRgn = CreateRectRgn(-1, 0, 0, 1);
    v4 = RectRgn;
    if ( RectRgn )
    {
      pBlurBehind.dwFlags = 3;
      pBlurBehind.fEnable = 1;
      pBlurBehind.hRgnBlur = RectRgn;
      v5 = DwmEnableBlurBehindWindow(*(HWND *)(a1 + 240), &pBlurBehind);
      DeleteObject(v4);
      *(_BYTE *)(a1 + 700) = 1;
    }
    else
    {
      v5 = sub_180036360();
    }
    if ( v5 >= 0 && !*(_QWORD *)(a1 + 656) )
    {
      v11 = 0LL;
      v5 = sub_1804E4C30(
             *(_QWORD *)(a1 + 136),
             (int)a1 + 72,
             a1 != 0 ? a1 + 72 : 0,
             *(_QWORD *)(a1 + 672),
             *(_QWORD *)(a1 + 672),
             (a1 + 72) & -(__int64)(a1 != 0),
             (__int64)&v11);
      v6 = v11;
      if ( v5 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 672) + 40LL))(
          *(_QWORD *)(a1 + 672),
          v7,
          *(_QWORD *)(a1 + 240));
        v8 = v11;
        v6 = 0LL;
        v11 = 0LL;
        *(_QWORD *)(a1 + 656) = v8;
      }
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    pBlurBehind.dwFlags = 1;
    pBlurBehind.fEnable = 0;
    v5 = DwmEnableBlurBehindWindow(*(HWND *)(a1 + 240), &pBlurBehind);
    *(_BYTE *)(a1 + 700) = 0;
    v9 = *(_QWORD *)(a1 + 656);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 656) + 16LL))(*(_QWORD *)(a1 + 656));
      *(_QWORD *)(a1 + 656) = 0LL;
    }
  }
  return (unsigned int)v5;
}
