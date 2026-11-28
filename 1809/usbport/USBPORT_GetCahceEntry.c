/*
 * XREFs of USBPORT_GetCahceEntry @ 0x1C0007110
 * Callers:
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x1C0018828 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_GetCahceEntry(__int64 a1, char a2, const void *a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  SIZE_T v7; // rsi
  _QWORD *v8; // r14
  _QWORD *v9; // rdi
  _QWORD *v11; // rbx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  USBPORT_AssertSig(v4);
  v8 = (_QWORD *)(v4 + 5240);
  v9 = 0LL;
  if ( *(_QWORD *)(v4 + 5240) != v4 + 5240 )
    v9 = *(_QWORD **)(v4 + 5240);
  while ( 1 )
  {
    if ( !v9 || v9 == v8 )
      return 0LL;
    v11 = v9 - 1;
    USBPORT_AssertSig((ULONG_PTR)(v9 - 1));
    if ( (_DWORD)v7 == *((_DWORD *)v9 + 8) && a2 == *((_BYTE *)v11 + 24) && RtlCompareMemory((char *)v11 + 44, a3, v7) )
      break;
    v9 = (_QWORD *)*v9;
  }
  return v9 - 1;
}
