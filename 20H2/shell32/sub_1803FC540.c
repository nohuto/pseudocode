/*
 * XREFs of sub_1803FC540 @ 0x1803FC540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803FD0B8 @ 0x1803FD0B8 (sub_1803FD0B8.c)
 *     sub_1803FDC8C @ 0x1803FDC8C (sub_1803FDC8C.c)
 */

__int64 __fastcall sub_1803FC540(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  char v6; // [rsp+28h] [rbp-20h]

  v3 = 0;
  if ( (((unsigned int)sub_1803FD0B8(a1, a2, a2) + 1) & 0xFFFFFFF7) == 0 )
  {
    v6 = 0;
    return (unsigned int)sub_1803FDC8C(v4, a2, 8LL, 0LL, 0, v6, 0);
  }
  return v3;
}
