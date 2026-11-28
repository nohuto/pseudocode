/*
 * XREFs of sub_1801C9314 @ 0x1801C9314
 * Callers:
 *     sub_18021F370 @ 0x18021F370 (sub_18021F370.c)
 *     sub_180427650 @ 0x180427650 (sub_180427650.c)
 *     sub_1804278D8 @ 0x1804278D8 (sub_1804278D8.c)
 * Callees:
 *     sub_1800FCB1C @ 0x1800FCB1C (sub_1800FCB1C.c)
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 */

LSTATUS __fastcall sub_1801C9314(__int64 a1, int a2)
{
  LSTATUS result; // eax
  bool v4; // zf
  HKEY v5; // rbx
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v8[264]; // [rsp+40h] [rbp-228h] BYREF

  result = sub_1800FCBF0(a1, v8);
  if ( result >= 0 )
  {
    result = sub_1800FCB1C(v8, &hKey, 1);
    if ( result >= 0 )
    {
      v4 = a2 == 0;
      v5 = hKey;
      if ( v4 )
      {
        *(_DWORD *)Data = 1;
        RegSetValueExW(hKey, L"UdfIncompatible", 0, 4u, Data, 4u);
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9DD0(
            *((_QWORD *)off_1806D3008 + 2),
            66,
            (unsigned int)&unk_180625B38,
            (unsigned int)L"UdfIncompatible",
            Data[0]);
      }
      else
      {
        RegDeleteValueW(hKey, L"UdfIncompatible");
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 65LL, &unk_180625B38, L"UdfIncompatible");
      }
      return RegCloseKey(v5);
    }
  }
  return result;
}
