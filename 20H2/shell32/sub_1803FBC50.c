/*
 * XREFs of sub_1803FBC50 @ 0x1803FBC50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803FCF90 @ 0x1803FCF90 (sub_1803FCF90.c)
 *     sub_1803FD5E8 @ 0x1803FD5E8 (sub_1803FD5E8.c)
 */

__int64 __fastcall sub_1803FBC50(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r9
  unsigned int v7; // ebx
  char v9; // [rsp+48h] [rbp+20h] BYREF

  v4 = sub_1803FCF90(a1, a2, a3, &v9);
  v7 = v4;
  if ( v4 < 0 || v9 )
  {
    LOBYTE(v6) = 1;
    sub_1803FD5E8(v5, a2, (unsigned int)v4, v6);
  }
  return v7;
}
