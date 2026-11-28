/*
 * XREFs of sub_18001B05C @ 0x18001B05C
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1803B77C0 @ 0x1803B77C0 (sub_1803B77C0.c)
 *     sub_1803C6C88 @ 0x1803C6C88 (sub_1803C6C88.c)
 *     sub_1805125E8 @ 0x1805125E8 (sub_1805125E8.c)
 * Callees:
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_180087BC0 @ 0x180087BC0 (sub_180087BC0.c)
 */

__int64 __fastcall sub_18001B05C(_QWORD *a1)
{
  int v2; // ebx
  int v3; // ebx
  int v4; // r8d
  int SystemMetrics; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  HICON hIcon; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  SystemMetrics = GetSystemMetrics(49);
  v2 = SystemMetrics;
  v7 = GetSystemMetrics(50);
  v3 = sub_180087BC0(0, 78, v2, v7, (__int64)&hIcon);
  if ( v3 >= 0 )
  {
    v3 = sub_18001B0F8((_DWORD)hIcon, 0, v4, (unsigned int)&SystemMetrics, (__int64)a1);
    DestroyIcon(hIcon);
  }
  return (unsigned int)v3;
}
