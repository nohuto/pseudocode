/*
 * XREFs of sub_180415194 @ 0x180415194
 * Callers:
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 */

__int64 __fastcall sub_180415194(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  v1 = sub_1800CAB4C(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
         L"AllItemsIconView",
         0,
         &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return (_DWORD)v4 != 0;
  return v2;
}
