/*
 * XREFs of ExpressBridgeSetAriEnable @ 0x1C0058984
 * Callers:
 *     PciDestroyDevice @ 0x1C0001A00 (PciDestroyDevice.c)
 *     ExpressProcessAriCapability @ 0x1C00594A0 (ExpressProcessAriCapability.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ExpressBridgeSetAriEnable(__int64 a1, __int64 a2)
{
  char v2; // di
  void (__fastcall *v5)(_QWORD, __int64); // rax

  v2 = a2;
  if ( !*(_BYTE *)(a1 + 86) )
    return 0;
  if ( *(_BYTE *)(a1 + 87) != (_BYTE)a2 )
  {
    v5 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 48);
    if ( v5 )
    {
      v5(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 696LL), a2);
      *(_BYTE *)(a1 + 87) = v2 != 0;
    }
  }
  return 1;
}
