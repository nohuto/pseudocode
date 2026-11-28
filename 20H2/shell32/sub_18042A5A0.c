/*
 * XREFs of sub_18042A5A0 @ 0x18042A5A0
 * Callers:
 *     sub_18042A2C0 @ 0x18042A2C0 (sub_18042A2C0.c)
 *     sub_18042A330 @ 0x18042A330 (sub_18042A330.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180523218 @ 0x180523218 (sub_180523218.c)
 */

__int64 __fastcall sub_18042A5A0(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // r8

  sub_180071A98((__int64 *)(a1 + 56));
  v2 = *(unsigned int *)(a1 + 72);
  result = 0LL;
  if ( (_DWORD)v2 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 )
      return sub_180523218(*(_QWORD *)(a1 + 64), v2, v4, a1 + 56);
  }
  return result;
}
