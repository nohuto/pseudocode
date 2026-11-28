/*
 * XREFs of sub_1C001B578 @ 0x1C001B578
 * Callers:
 *     sub_1C0004308 @ 0x1C0004308 (sub_1C0004308.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C00615F4 @ 0x1C00615F4 (sub_1C00615F4.c)
 * Callees:
 *     sub_1C00021FC @ 0x1C00021FC (sub_1C00021FC.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000ECD4 @ 0x1C000ECD4 (sub_1C000ECD4.c)
 */

_DWORD *__fastcall sub_1C001B578(__int64 a1)
{
  _DWORD *result; // rax
  int v3; // r8d
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  int v6; // edx

  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0005F00(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      6u,
      0x1Fu,
      (__int64)&unk_1C0029B28,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  result = sub_1C000ECD4(2);
  v4 = result;
  if ( result )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      v5 = *(_QWORD *)(a1 + 144);
      v6 = *(_DWORD *)(v5 + 292);
      LOBYTE(v6) = 4;
      sub_1C00021FC(*(_QWORD *)(v5 + 864), v6, v3, 32);
    }
    return (_DWORD *)VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, 2LL, (unsigned int)v4[1]);
  }
  return result;
}
