/*
 * XREFs of sub_1C0001D60 @ 0x1C0001D60
 * Callers:
 *     sub_1C00030A0 @ 0x1C00030A0 (sub_1C00030A0.c)
 *     sub_1C000E140 @ 0x1C000E140 (sub_1C000E140.c)
 * Callees:
 *     sub_1C0001C98 @ 0x1C0001C98 (sub_1C0001C98.c)
 *     sub_1C0002DD0 @ 0x1C0002DD0 (sub_1C0002DD0.c)
 *     sub_1C0005AE8 @ 0x1C0005AE8 (sub_1C0005AE8.c)
 */

NTSTATUS __fastcall sub_1C0001D60(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  NTSTATUS result; // eax
  __int64 v7; // r8
  __int64 v8; // rcx
  ULONG RemlockSize; // [rsp+20h] [rbp-38h]
  ULONG RemlockSizea; // [rsp+20h] [rbp-38h]

  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0001C98(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 4u, a3, 0xEu, RemlockSize);
  v4 = sub_1C0005AE8(*(_QWORD *)(a1 + 144), *(unsigned __int16 *)(a1 + 1280));
  *(_DWORD *)(a1 + 1108) = 0;
  v5 = v4;
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 160), 0LL, File, 1u, 0x20u);
  if ( result < 0 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      return sub_1C0001C98(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 3u, v7, 0xFu, RemlockSizea);
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 1120);
    if ( v5 )
      return ExSetTimer(v8, -v5, 0LL, 0LL);
    else
      return sub_1C0002DD0(v8, a1);
  }
  return result;
}
