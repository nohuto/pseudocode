/*
 * XREFs of sub_1801D196C @ 0x1801D196C
 * Callers:
 *     SHELL32_CDBurn_GetCDInfo_0 @ 0x1801C8A24 (SHELL32_CDBurn_GetCDInfo_0.c)
 *     SHELL32_CDBurn_IsBlankDisc_0 @ 0x1801C8DD4 (SHELL32_CDBurn_IsBlankDisc_0.c)
 *     sub_1801C8E80 @ 0x1801C8E80 (sub_1801C8E80.c)
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 *     sub_1801D18F8 @ 0x1801D18F8 (sub_1801D18F8.c)
 *     sub_1801D3498 @ 0x1801D3498 (sub_1801D3498.c)
 *     sub_1801D408C @ 0x1801D408C (sub_1801D408C.c)
 *     sub_1801D885C @ 0x1801D885C (sub_1801D885C.c)
 *     sub_1801D88AC @ 0x1801D88AC (sub_1801D88AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1A0C @ 0x1801D1A0C (sub_1801D1A0C.c)
 */

__int64 __fastcall sub_1801D196C(__int64 a1, const WCHAR *a2, void *a3, DWORD a4)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  HKEY hkey; // [rsp+30h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-30h] BYREF

  pcbData = a4;
  if ( (int)sub_1801D1A0C(a1, &hkey, 0LL) < 0 )
  {
    return (unsigned int)-2147023784;
  }
  else
  {
    v6 = SHGetValueW(hkey, 0LL, a2, 0LL, a3, &pcbData);
    v7 = v6;
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    RegCloseKey(hkey);
  }
  return v7;
}
