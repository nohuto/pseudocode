/*
 * XREFs of EnumFunc @ 0x140067F70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     wcscmp @ 0x140039626 (wcscmp.c)
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 *     sub_140066A1C @ 0x140066A1C (sub_140066A1C.c)
 */

__int64 __fastcall EnumFunc(HWND a1, int a2)
{
  LONG WindowLongW; // eax
  int v5; // edx
  WCHAR ptszClassName[24]; // [rsp+30h] [rbp-48h] BYREF

  if ( RealGetWindowClassW(a1, ptszClassName, 0x15u) )
  {
    ptszClassName[20] = 0;
    if ( !wcscmp((const wchar_t *)ptszClassName, L"LogonUI Logon Window") )
    {
      WindowLongW = GetWindowLongW(a1, -16);
      if ( a2 )
      {
        if ( (WindowLongW & 0x10000000) == 0 )
        {
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 4u )
          {
            sub_140059988(*((_QWORD *)off_1400A5178 + 2), 0x23u, (__int64)&unk_14008B178, a1);
          }
          v5 = 5;
LABEL_16:
          ShowWindow(a1, v5);
        }
      }
      else if ( (WindowLongW & 0x10000000) != 0 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140059988(*((_QWORD *)off_1400A5178 + 2), 0x24u, (__int64)&unk_14008B178, a1);
        }
        v5 = 0;
        goto LABEL_16;
      }
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140066A1C(*((_QWORD *)off_1400A5178 + 2), 0x25u, (__int64)&unk_14008B178, a1, ptszClassName);
    }
  }
  return 1LL;
}
