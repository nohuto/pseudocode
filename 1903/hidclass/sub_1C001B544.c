/*
 * XREFs of sub_1C001B544 @ 0x1C001B544
 * Callers:
 *     sub_1C001A9BC @ 0x1C001A9BC (sub_1C001A9BC.c)
 *     sub_1C001AAEC @ 0x1C001AAEC (sub_1C001AAEC.c)
 * Callees:
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     sub_1C00145C4 @ 0x1C00145C4 (sub_1C00145C4.c)
 */

NTSTATUS __fastcall sub_1C001B544(__int64 a1, POWER_STATE a2, REQUEST_POWER_COMPLETE *a3)
{
  __int64 Context; // rdi
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // edx

  Context = *(_QWORD *)(a1 + 64) + 32LL;
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(*(_QWORD *)(a1 + 64) + 600LL), (PVOID)0x50444954, File, 1u, 0x20u);
  if ( result < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      result = (int)off_1C0024008;
      if ( *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v8) = 5;
        result = sub_1C000D830(
                   *(_QWORD *)(Context + 600),
                   v8,
                   9,
                   14,
                   (__int64)&unk_1C001E168,
                   *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                   *(_DWORD *)(a1 + 8),
                   *(_QWORD *)(a1 + 48),
                   LOBYTE(a2.SystemState) - 1);
      }
    }
    goto LABEL_12;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v8) = 5;
    sub_1C000D830(
      *(_QWORD *)(Context + 600),
      v8,
      9,
      12,
      (__int64)&unk_1C001E168,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      LOBYTE(a2.SystemState) - 1);
  }
  result = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 48), 2u, a2, a3, (PVOID)Context, 0LL);
  if ( result < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      if ( *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v9) = 5;
        result = sub_1C00145C4(
                   *(_QWORD *)(Context + 600),
                   v9,
                   9,
                   13,
                   (__int64)&unk_1C001E168,
                   *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                   *(_DWORD *)(a1 + 8),
                   *(_QWORD *)(a1 + 48),
                   LOBYTE(a2.SystemState) - 1,
                   result);
      }
    }
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(Context + 392));
  }
  return result;
}
