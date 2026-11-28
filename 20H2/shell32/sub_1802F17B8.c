/*
 * XREFs of sub_1802F17B8 @ 0x1802F17B8
 * Callers:
 *     sub_1802F1C40 @ 0x1802F1C40 (sub_1802F1C40.c)
 * Callees:
 *     sub_18002C9E0 @ 0x18002C9E0 (sub_18002C9E0.c)
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804064A4 @ 0x1804064A4 (sub_1804064A4.c)
 *     sub_180406930 @ 0x180406930 (sub_180406930.c)
 */

__int64 __fastcall sub_1802F17B8(__int64 a1, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v11; // r8
  LONG WindowLongW; // eax
  LONG v13; // r8d
  void *v14; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned int)sub_1804064A4() )
    return (__int64)v14;
  if ( a3 > 0x100 )
  {
    if ( a3 != 257 )
    {
      if ( a3 == 258 )
        goto LABEL_32;
      if ( a3 != 261 )
      {
        if ( a3 != 262 && a3 != 265 )
          return (__int64)sub_1800C5678((__int64)a2, a3, a4, a5);
LABEL_32:
        if ( !*(_DWORD *)(a1 + 368) )
          return (__int64)sub_1800C5678((__int64)a2, a3, a4, a5);
        return 0LL;
      }
    }
    if ( !*(_DWORD *)(a1 + 368) )
      return (__int64)sub_1800C5678((__int64)a2, a3, a4, a5);
    *(_DWORD *)(a1 + 368) = 0;
    return 0LL;
  }
  if ( a3 != 256 )
  {
    switch ( a3 )
    {
      case 2u:
        sub_1800A41B8((__int64)a2, (__int64)sub_1802F1C40, 256LL);
        *(_QWORD *)(a1 + 120) = 0LL;
        return (__int64)sub_1800C5678((__int64)a2, a3, a4, a5);
      case 5u:
        WindowLongW = GetWindowLongW(a2, -16);
        v13 = WindowLongW & 0xFFDFEF7B | (*(_DWORD *)(a1 + 360) != 0 ? 270536708 : 268435584);
        if ( v13 != WindowLongW )
        {
          SetWindowLongW(a2, -16, v13);
          SetWindowPos(a2, 0LL, 0, 0, 0, 0, 0x37u);
          SendMessageW(a2, 0xB7u, 0LL, 0LL);
        }
        return (__int64)sub_1800C5678((__int64)a2, a3, a4, a5);
      case 7u:
        if ( *(_DWORD *)(a1 + 352) )
          return (__int64)sub_1800C5678((__int64)a2, a3, a4, a5);
        sub_18002C9E0(a1, &iid, &v14);
        v11 = 1LL;
        break;
      case 8u:
        if ( *(_DWORD *)(a1 + 352) || a4 == *(_QWORD *)(a1 + 112) )
          return (__int64)sub_1800C5678((__int64)a2, a3, a4, a5);
        sub_18002C9E0(a1, &iid, &v14);
        v11 = 0LL;
        break;
      case 0x87u:
        return 4LL;
      default:
        return (__int64)sub_1800C5678((__int64)a2, a3, a4, a5);
    }
    IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), v14, v11);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    return (__int64)sub_1800C5678((__int64)a2, a3, a4, a5);
  }
  if ( *(_DWORD *)(a1 + 356) && a4 == 13 && GetKeyState(16) < 0
    || !(unsigned int)sub_180406930(a1, v9, (unsigned int)a4) )
  {
    return (__int64)sub_1800C5678((__int64)a2, a3, a4, a5);
  }
  *(_DWORD *)(a1 + 368) = 1;
  return 0LL;
}
