/*
 * XREFs of sub_180334698 @ 0x180334698
 * Callers:
 *     sub_18033460C @ 0x18033460C (sub_18033460C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032F778 @ 0x18032F778 (sub_18032F778.c)
 */

void __fastcall sub_180334698(__int64 a1, HWND a2, __int64 a3)
{
  __int64 v6; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  if ( (*(_BYTE *)(a1 + 704) & 0x10) == 0 && sub_18032F778(a2) )
  {
    GetClientRect(a2, &Rect);
    if ( !EqualRect(&Rect, (const RECT *)(a3 + 24)) )
    {
      *(_BYTE *)(a1 + 704) |= 0x10u;
      v6 = *(_QWORD *)(a1 + 80);
      *(_OWORD *)(a1 + 664) = *(_OWORD *)(a3 + 24);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
      PostMessageW(
        *(HWND *)(a1 + 344),
        0x401u,
        *(_DWORD *)(a1 + 672) - *(_DWORD *)(a1 + 664),
        *(_DWORD *)(a1 + 676) - *(_DWORD *)(a1 + 668));
      *(_BYTE *)(a1 + 704) &= ~0x10u;
    }
  }
}
