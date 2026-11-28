/*
 * XREFs of sub_1804289A0 @ 0x1804289A0
 * Callers:
 *     sub_18041ADB0 @ 0x18041ADB0 (sub_18041ADB0.c)
 * Callees:
 *     sub_1801F0480 @ 0x1801F0480 (sub_1801F0480.c)
 *     sub_18050FB18 @ 0x18050FB18 (sub_18050FB18.c)
 */

__int64 __fastcall sub_1804289A0(int a1)
{
  int v1; // ebx

  v1 = sub_1801F0480(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
         L"System.IsPinnedToNameSpaceTree",
         a1);
  if ( v1 >= 0 )
    sub_18050FB18(1LL);
  return (unsigned int)v1;
}
