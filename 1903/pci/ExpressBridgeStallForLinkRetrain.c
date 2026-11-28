/*
 * XREFs of ExpressBridgeStallForLinkRetrain @ 0x1C0012348
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x1C0012248 (ExpressBridgeRetrainLink.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExpressBridgeStallForLinkRetrain(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v3,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  result = 2048LL;
  if ( (v3 & 0x800) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 8) + 944LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 952LL),
      100LL);
    return (__int64)PciReadSlotConfig(
                      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
                      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                      &v3,
                      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
                      2u);
  }
  return result;
}
