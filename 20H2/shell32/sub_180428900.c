/*
 * XREFs of sub_180428900 @ 0x180428900
 * Callers:
 *     sub_18041ADB0 @ 0x18041ADB0 (sub_18041ADB0.c)
 * Callees:
 *     sub_1801F0480 @ 0x1801F0480 (sub_1801F0480.c)
 *     sub_18050FB18 @ 0x18050FB18 (sub_18050FB18.c)
 */

__int64 __fastcall sub_180428900(int a1)
{
  int v1; // ebx

  v1 = sub_1801F0480(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"NavPaneExpandToCurrentFolder",
         a1);
  if ( v1 >= 0 )
    sub_18050FB18(2LL);
  return (unsigned int)v1;
}
