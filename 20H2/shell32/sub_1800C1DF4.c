/*
 * XREFs of sub_1800C1DF4 @ 0x1800C1DF4
 * Callers:
 *     sub_1800C1DE0 @ 0x1800C1DE0 (sub_1800C1DE0.c)
 * Callees:
 *     sub_1800C1E9C @ 0x1800C1E9C (sub_1800C1E9C.c)
 *     sub_1800C73B0 @ 0x1800C73B0 (sub_1800C73B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1803AF104 @ 0x1803AF104 (sub_1803AF104.c)
 *     sub_180558E7C @ 0x180558E7C (sub_180558E7C.c)
 *     sub_180559BAC @ 0x180559BAC (sub_180559BAC.c)
 */

__int64 __fastcall sub_1800C1DF4(__int64 a1)
{
  unsigned int v2; // esi
  bool v3; // bl
  int v5; // eax
  HWND v6; // rcx
  _BYTE v7[528]; // [rsp+30h] [rbp-228h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 10LL, &unk_180639AF8);
  v2 = -2147467259;
  v3 = 0;
  if ( (unsigned __int8)sub_1800C1E9C() )
  {
    v5 = sub_1803AF104(a1);
    v2 = v5;
    if ( v5 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 11LL, &unk_180639AF8, (unsigned int)v5);
      sub_1800C73B0(a1);
    }
    else
    {
      if ( (int)sub_180559BAC(v7) >= 0 )
        v3 = (unsigned __int8)sub_180558E7C(v7) != 0;
      v6 = *(HWND *)(a1 + 8);
      *(_BYTE *)(a1 + 44) = v3;
      *(_DWORD *)(a1 + 48) = 3;
      SetCoalescableTimer(v6, 1uLL, 0x2710u, 0LL, 0x3E8u);
    }
  }
  else if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
  {
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 12LL, &unk_180639AF8);
  }
  return v2;
}
