/*
 * XREFs of sub_1802B2F0C @ 0x1802B2F0C
 * Callers:
 *     sub_1802B465C @ 0x1802B465C (sub_1802B465C.c)
 *     sub_18033FA74 @ 0x18033FA74 (sub_18033FA74.c)
 *     sub_18033FD00 @ 0x18033FD00 (sub_18033FD00.c)
 *     sub_18036ACD0 @ 0x18036ACD0 (sub_18036ACD0.c)
 *     SHELL32_EncryptDirectory_0 @ 0x180386E24 (SHELL32_EncryptDirectory_0.c)
 *     sub_180386EF0 @ 0x180386EF0 (sub_180386EF0.c)
 *     sub_18047EE20 @ 0x18047EE20 (sub_18047EE20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B2F0C(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  *a2 = 0LL;
  result = 2147500037LL;
  v3 = *(_QWORD *)(a1 + 1288);
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 648));
    *a2 = *(_QWORD *)(a1 + 1288);
    return 0LL;
  }
  return result;
}
