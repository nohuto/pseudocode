/*
 * XREFs of USBPORT_GetCahceEntry @ 0x1C0005D78
 * Callers:
 *     USBPORTSVC_GetMiniportRegistryKeyValue @ 0x1C001E770 (USBPORTSVC_GetMiniportRegistryKeyValue.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_GetCahceEntry(__int64 a1, char a2, const void *a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  SIZE_T v7; // rsi
  ULONG_PTR v8; // rdi
  __int64 v9; // rax
  __int64 v11; // rbx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  USBPORT_AssertSig(v4);
  v8 = v4 + 5240;
  v9 = *(_QWORD *)(v4 + 5240);
  if ( v9 != v4 + 5240 )
  {
    while ( v9 && v9 != v8 )
    {
      v11 = v9 - 8;
      USBPORT_AssertSig(v9 - 8);
      if ( (_DWORD)v7 == *(_DWORD *)(v11 + 40)
        && a2 == *(_BYTE *)(v11 + 24)
        && RtlCompareMemory((const void *)(v11 + 44), a3, v7) )
      {
        return v11;
      }
      v9 = *(_QWORD *)(v11 + 8);
    }
  }
  return 0LL;
}
