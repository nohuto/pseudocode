/*
 * XREFs of sub_1C0012BE8 @ 0x1C0012BE8
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0012D14 @ 0x1C0012D14 (sub_1C0012D14.c)
 *     sub_1C0013000 @ 0x1C0013000 (sub_1C0013000.c)
 *     sub_1C00135E8 @ 0x1C00135E8 (sub_1C00135E8.c)
 *     sub_1C00137E4 @ 0x1C00137E4 (sub_1C00137E4.c)
 *     CsqCompleteCanceledIrp @ 0x1C00147E0 (CsqCompleteCanceledIrp.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00071A0 @ 0x1C00071A0 (sub_1C00071A0.c)
 *     sub_1C0012A00 @ 0x1C0012A00 (sub_1C0012A00.c)
 *     sub_1C0012D14 @ 0x1C0012D14 (sub_1C0012D14.c)
 *     sub_1C0013F6C @ 0x1C0013F6C (sub_1C0013F6C.c)
 */

void __fastcall sub_1C0012BE8(unsigned __int8 *Context)
{
  KIRQL v2; // bp
  unsigned __int8 v3; // dl
  int v4; // edi
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  sub_1C00055E0(*((_QWORD *)Context + 171), 4, 3, 33, (__int64)&unk_1C0015298);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  v3 = Context[440];
  if ( !*((_DWORD *)Context + 102) )
  {
    if ( v3 )
    {
      v4 = _InterlockedExchange((volatile __int32 *)Context + 98, 1);
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v2);
      sub_1C0012A00((__int64)Context, v4);
      return;
    }
    goto LABEL_7;
  }
  if ( v3 )
  {
LABEL_7:
    v6 = *((_DWORD *)Context + 102);
    v5 = Context[440];
    sub_1C00071A0(*((_QWORD *)Context + 171), 4u, 3u, 0x22u, (__int64)&unk_1C0015298, v5, v6);
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v2);
    return;
  }
  Context[440] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v2);
  if ( (int)sub_1C0013F6C(Context) < 0 )
    sub_1C0012D14(Context);
}
