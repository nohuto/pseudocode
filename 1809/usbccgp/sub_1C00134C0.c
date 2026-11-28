/*
 * XREFs of sub_1C00134C0 @ 0x1C00134C0
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C0005BE0 @ 0x1C0005BE0 (sub_1C0005BE0.c)
 */

__int64 __fastcall sub_1C00134C0(__int64 a1, __int64 a2)
{
  int v4; // edx
  unsigned int v5; // esi
  __int64 v6; // rax

  sub_1C0005790(*(_QWORD *)(a1 + 1368), 4u, 3u, 0x1Du, (__int64)&unk_1C0015298, *(_QWORD *)(a1 + 32), a2);
  _InterlockedExchange64((volatile __int64 *)(a1 + 376), a2);
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 392), 1) )
  {
    LOBYTE(v4) = 4;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v4, 3, 30, (__int64)&unk_1C0015298);
    _InterlockedExchange64((volatile __int64 *)(a1 + 376), 0LL);
    v5 = -1073741536;
    *(_DWORD *)(a2 + 48) = -1073741536;
    *(_QWORD *)(a1 + 384) = a2;
    IofCompleteRequest((PIRP)a2, 0);
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v6 - 72) = *(_OWORD *)v6;
    *(_OWORD *)(v6 - 56) = *(_OWORD *)(v6 + 16);
    *(_OWORD *)(v6 - 40) = *(_OWORD *)(v6 + 32);
    *(_QWORD *)(v6 - 24) = *(_QWORD *)(v6 + 48);
    *(_BYTE *)(v6 - 69) = 0;
    sub_1C0005BE0(
      *(_QWORD *)(a1 + 1368),
      *(_DEVICE_OBJECT **)(a1 + 32),
      (_IRP *)a2,
      (IO_COMPLETION_ROUTINE *)sub_1C00130F0,
      (PVOID)a1);
    return (unsigned int)PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), (PIRP)a2);
  }
  return v5;
}
