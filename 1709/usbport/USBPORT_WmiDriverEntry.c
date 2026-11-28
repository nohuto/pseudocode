/*
 * XREFs of USBPORT_WmiDriverEntry @ 0x1C0026A0C
 * Callers:
 *     USBPORT_RegisterUSBPortDriver @ 0x1C0026780 (USBPORT_RegisterUSBPortDriver.c)
 * Callees:
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

__int64 __fastcall USBPORT_WmiDriverEntry(__int64 a1, const void **a2, __int64 a3)
{
  void **v3; // rbx
  unsigned __int16 v4; // cx
  unsigned int v6; // ebp
  PVOID PoolWithTag; // rax
  PVOID v8; // rsi

  v3 = (void **)(a3 + 48);
  v4 = *(_WORD *)a2 + 2;
  *(_WORD *)(a3 + 42) = v4;
  *(_WORD *)(a3 + 40) = *(_WORD *)a2;
  if ( a3 != -48 )
  {
    *v3 = 0LL;
    if ( v4 )
    {
      v6 = v4;
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v4, 0x70627375u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v6);
        *v3 = v8;
      }
    }
  }
  if ( !*v3 )
    return 3221225626LL;
  memmove(*v3, a2[1], *(unsigned __int16 *)a2);
  return 0LL;
}
