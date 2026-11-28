/*
 * XREFs of USBPORT_GetTt @ 0x1C001E4EC
 * Callers:
 *     USBPORT_NeoCreateDevice @ 0x1C000826C (USBPORT_NeoCreateDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceTt @ 0x1C001E368 (USBPORT_ReferenceTt.c)
 */

ULONG_PTR __fastcall USBPORT_GetTt(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  ULONG_PTR v8; // rbx
  unsigned int v9; // eax
  _QWORD *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx

  v8 = 0LL;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v9 = *(_DWORD *)(a2 + 192);
  if ( v9 )
  {
    v10 = *(_QWORD **)(a2 + 200);
    if ( v10 != (_QWORD *)(a2 + 200) )
    {
      if ( v9 > 1 )
      {
        if ( v10 )
        {
          while ( 1 )
          {
            v8 = 0LL;
            if ( v10 == (_QWORD *)(a2 + 200) )
              break;
            v8 = (ULONG_PTR)(v10 - 2);
            USBPORT_AssertSig((ULONG_PTR)(v10 - 2), *((_DWORD *)v10 - 4), 0x54546368u);
            if ( *((_WORD *)v10 - 3) != a3 )
            {
              v10 = (_QWORD *)*v10;
              v8 = 0LL;
              if ( v10 )
                continue;
            }
            goto LABEL_5;
          }
        }
      }
      else
      {
        v8 = (ULONG_PTR)(v10 - 2);
        USBPORT_AssertSig((ULONG_PTR)(v10 - 2), *((_DWORD *)v10 - 4), 0x54546368u);
LABEL_5:
        if ( v8 && (USBPORT_ReferenceTt(a1, v8, a4, 0x54547664u) & 0xC0000000) == 0xC0000000 )
          v8 = 0LL;
      }
    }
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1632916583;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = v8;
  }
  return v8;
}
