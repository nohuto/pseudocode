/*
 * XREFs of PciTranslateRomAddress @ 0x1C0067A28
 * Callers:
 *     PciReadRomImage @ 0x1C0067744 (PciReadRomImage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciTranslateRomAddress(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v7 = 0;
  if ( !(unsigned __int8)((__int64 (__fastcall *)(__int64, _QWORD, __int64, int *, __int64 *))PcipSavedTranslateBusAddress)(
                           5LL,
                           *(unsigned int *)(a1 + 28),
                           a2,
                           &v7,
                           &v8)
    && !(unsigned __int8)((__int64 (__fastcall *)(__int64, _QWORD, __int64, int *, __int64 *))PcipSavedTranslateBusAddress)(
                           5LL,
                           *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL) + 292LL),
                           a2,
                           &v7,
                           &v8)
    || v7 )
  {
    return 3221225473LL;
  }
  *a3 = v8;
  return 0LL;
}
