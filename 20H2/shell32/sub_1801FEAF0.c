/*
 * XREFs of sub_1801FEAF0 @ 0x1801FEAF0
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     sub_180070C70 @ 0x180070C70 (sub_180070C70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F7E54 @ 0x1801F7E54 (sub_1801F7E54.c)
 */

int __fastcall sub_1801FEAF0(__int64 a1, __int64 a2)
{
  bool v4; // zf
  int result; // eax
  __int64 v6; // rcx
  POINT pt; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  pt.x = (__int16)a2;
  *(_DWORD *)(a1 + 1428) = 4;
  v4 = (*(_BYTE *)(a1 + 800) & 0xC0) == 0;
  result = SWORD1(a2);
  pt.y = SWORD1(a2);
  if ( v4
    && (a2 == -1 || (result = GetWindowRect(*(HWND *)(a1 + 640), &Rect)) != 0 && (result = PtInRect(&Rect, pt)) != 0) )
  {
    v6 = *(_QWORD *)(a1 + 1216);
    if ( v6 && a2 != -1 )
    {
      *(_DWORD *)(a1 + 800) |= 0x100u;
      (*(void (__fastcall **)(__int64, _QWORD, POINT *, __int64, __int64))(*(_QWORD *)v6 + 112LL))(
        v6,
        0LL,
        &pt,
        2LL,
        a1 + 688);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 452));
    *(_DWORD *)(a1 + 800) |= 0x80u;
    sub_1801F7E54(a1, a2);
    *(_DWORD *)(a1 + 800) &= 0xFFFFFE7F;
    result = sub_180070C70((volatile signed __int32 *)a1);
  }
  *(_DWORD *)(a1 + 1428) = 0;
  return result;
}
