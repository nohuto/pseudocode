/*
 * XREFs of sub_18012AF3C @ 0x18012AF3C
 * Callers:
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1801E2F7C @ 0x1801E2F7C (sub_1801E2F7C.c)
 *     sub_180259E0C @ 0x180259E0C (sub_180259E0C.c)
 */

char sub_18012AF3C()
{
  _DWORD *v0; // rax
  int v1; // ecx
  int v2; // r8d
  int v3; // r9d
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v0 = (_DWORD *)sub_180259E0C();
  if ( *v0 > 5u )
  {
    LOBYTE(v0) = sub_1800483F8((__int64)v0, 0x400000000000LL);
    if ( (_BYTE)v0 )
    {
      v5 = 0x1000000LL;
      LOBYTE(v0) = sub_1801E2F7C(v1, (unsigned int)&unk_18061C26A, v2, v3, (__int64)&v5);
    }
  }
  return (char)v0;
}
