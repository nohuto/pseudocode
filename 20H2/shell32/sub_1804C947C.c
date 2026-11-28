/*
 * XREFs of sub_1804C947C @ 0x1804C947C
 * Callers:
 *     sub_1804C54C0 @ 0x1804C54C0 (sub_1804C54C0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804CA77C @ 0x1804CA77C (sub_1804CA77C.c)
 *     sub_1804CA910 @ 0x1804CA910 (sub_1804CA910.c)
 */

WCHAR __fastcall sub_1804C947C(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  _BYTE *v7; // rsi
  WCHAR result; // ax
  _BYTE v9[528]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp-248h] BYREF

  if ( (unsigned int)sub_1804CA77C() || (int)sub_1804CA910(*(_QWORD *)(a3 + 48), L"NonLFNFileSpec", v9, 260LL) < 0 )
  {
    if ( (int)sub_1804CA910(*(_QWORD *)(a3 + 48), L"ItemName", a4, 260LL) >= 0 )
      goto LABEL_7;
    v7 = (_BYTE *)(a2 + 20);
  }
  else
  {
    v7 = v9;
  }
  LoadStringW(hInstance, 0x766Cu, Buffer, 260);
  sub_180056860(a4, 260LL, (const char *)Buffer, v7);
LABEL_7:
  result = SHStripMneumonicW((LPWSTR)a4);
  if ( (*(_BYTE *)(a2 + 16) & 1) == 0 )
    return sub_18007B840(a4, 260LL, a2 + 3016);
  return result;
}
