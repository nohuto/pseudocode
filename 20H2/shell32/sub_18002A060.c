/*
 * XREFs of sub_18002A060 @ 0x18002A060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180029FD8 @ 0x180029FD8 (sub_180029FD8.c)
 *     sub_18002A0A8 @ 0x18002A0A8 (sub_18002A0A8.c)
 */

__int64 __fastcall sub_18002A060(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 - 232;
  v2 = 0;
  if ( (int)sub_18002A0A8(a1 - 232, &v6) >= 0 && !v6 )
    return (unsigned int)sub_180029FD8(v1, v3, v4);
  return v2;
}
