/*
 * XREFs of sub_180330F7C @ 0x180330F7C
 * Callers:
 *     sub_180336020 @ 0x180336020 (sub_180336020.c)
 * Callees:
 *     sub_1800195C4 @ 0x1800195C4 (sub_1800195C4.c)
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_18033293C @ 0x18033293C (sub_18033293C.c)
 *     sub_180333720 @ 0x180333720 (sub_180333720.c)
 *     sub_18033379C @ 0x18033379C (sub_18033379C.c)
 *     sub_180333A50 @ 0x180333A50 (sub_180333A50.c)
 *     sub_180333B60 @ 0x180333B60 (sub_180333B60.c)
 *     sub_180333C54 @ 0x180333C54 (sub_180333C54.c)
 *     sub_180333D48 @ 0x180333D48 (sub_180333D48.c)
 *     sub_180333E68 @ 0x180333E68 (sub_180333E68.c)
 *     sub_180334C64 @ 0x180334C64 (sub_180334C64.c)
 *     sub_1804064A4 @ 0x1804064A4 (sub_1804064A4.c)
 *     sub_180406C68 @ 0x180406C68 (sub_180406C68.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall sub_180330F7C(__int64 a1, HWND a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v10; // r8d
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64, __int64); // rbx
  __int64 v14; // r8
  unsigned int v15; // [rsp+38h] [rbp-20h]

  v11 = 0LL;
  if ( (unsigned int)sub_1804064A4() )
    return a6;
  if ( a3 > 0x104 )
  {
    if ( a3 > 0x286 )
    {
      if ( a3 < 0x290 )
        goto LABEL_16;
      if ( a3 > 0x291 )
      {
        if ( a3 != 772 )
        {
          if ( a3 == 794 )
          {
            sub_180333E68(a1, a2);
            goto LABEL_16;
          }
          if ( a3 != 1108 || !SendMessageW(*(HWND *)(a1 + 352), 0x455u, 0LL, 0LL) )
          {
LABEL_16:
            if ( IsWindow(a2) )
              return (LRESULT)sub_1800C5678((__int64)a2, a3, a4, a5);
            return a6;
          }
          return sub_180334C64(a1, (_DWORD)a2, a3, a4, a5);
        }
LABEL_56:
        if ( !(unsigned int)SendMessageW(*(HWND *)(a1 + 352), 0xC6u, 0LL, 0LL) )
          goto LABEL_16;
        return sub_180334C64(a1, (_DWORD)a2, a3, a4, a5);
      }
    }
    else if ( a3 < 0x281 )
    {
      if ( a3 < 0x10D )
        goto LABEL_16;
      if ( a3 > 0x10E )
      {
        if ( a3 == 512 )
        {
          sub_180333B60(a1);
        }
        else if ( a3 > 0x200
               && (a3 <= 0x206 || a3 - 523 <= 1)
               && (unsigned int)sub_180333A50(a1, a3, v10, (unsigned __int16)a5, WORD1(a5)) )
        {
          return 0LL;
        }
        goto LABEL_16;
      }
    }
    return sub_180333720(a1, (_DWORD)a2, a3, a4, a5);
  }
  if ( a3 == 260 )
  {
    if ( a4 == 8 && (a5 & 0x20000000) != 0 && (unsigned int)SendMessageW(*(HWND *)(a1 + 352), 0xC6u, 0LL, 0LL) )
      return sub_180334C64(a1, (_DWORD)a2, 260, 8, a5);
    goto LABEL_16;
  }
  if ( a3 <= 0x31 )
  {
    switch ( a3 )
    {
      case 0x31u:
        return sub_1800195C4(a1);
      case 2u:
        sub_18033293C(a1);
        *(_DWORD *)(a1 + 96) = SendMessageW(*(HWND *)(a1 + 352), 0xB8u, 0LL, 0LL);
        sub_1800A41B8((__int64)a2, (__int64)sub_180336020, 256LL);
        *(_QWORD *)(a1 + 352) = 0LL;
        goto LABEL_16;
      case 5u:
        sub_180333C54(a1, a2);
        goto LABEL_16;
      case 7u:
        if ( (*(_BYTE *)(a1 + 704) & 8) != 0 )
          goto LABEL_16;
        v14 = 1LL;
        break;
      case 8u:
        if ( (*(_BYTE *)(a1 + 704) & 8) != 0 || a4 == *(_QWORD *)(a1 + 344) )
          goto LABEL_16;
        v14 = 0LL;
        break;
      case 0x30u:
        v15 = SendMessageW(a2, 0xB8u, 0LL, 0LL);
        sub_180406C68(a1, a4);
        sub_180333D48(a1);
        v12 = sub_1800C5678((__int64)a2, 0x30u, a4, a5);
        SendMessageW(a2, 0xB9u, v15, 0LL);
        return (LRESULT)v12;
      default:
        goto LABEL_16;
    }
    IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), a1 + 24, v14);
    goto LABEL_16;
  }
  switch ( a3 )
  {
    case 0x87u:
      return 4LL;
    case 0xC7u:
      goto LABEL_56;
    case 0x100u:
      return sub_18033379C(a1, (unsigned int)a4, a5);
  }
  if ( a3 != 258 )
    goto LABEL_16;
  if ( a4 != 9 && a4 != 13 )
    return (LRESULT)sub_1800C5678(*(_QWORD *)(a1 + 352), 0x102u, a4, a5);
  return v11;
}
