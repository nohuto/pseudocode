/*
 * XREFs of USBPORT_GetTt @ 0x1C001E55C
 * Callers:
 *     USBPORT_NeoCreateDevice @ 0x1C0007EEC (USBPORT_NeoCreateDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceTt @ 0x1C001E3D8 (USBPORT_ReferenceTt.c)
 */

int *__fastcall USBPORT_GetTt(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  int *v8; // rbx
  unsigned int v9; // r10d
  _QWORD *v10; // rsi
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v15; // rdi

  v8 = 0LL;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v9 = *(_DWORD *)(a2 + 192);
  if ( v9 )
  {
    v10 = (_QWORD *)(a2 + 200);
    v11 = *(_QWORD **)(a2 + 200);
    if ( v11 != (_QWORD *)(a2 + 200) )
    {
      if ( v9 > 1 )
      {
        v15 = 0LL;
        if ( v11 != v10 )
          v15 = *(_QWORD **)(a2 + 200);
        if ( v15 )
        {
          while ( 1 )
          {
            v8 = 0LL;
            if ( v15 == v10 )
              break;
            v8 = (int *)(v15 - 2);
            USBPORT_AssertSig((ULONG_PTR)(v15 - 2), *((_DWORD *)v15 - 4), 0x54546368u);
            if ( *((_WORD *)v15 - 3) != a3 )
            {
              v15 = (_QWORD *)*v15;
              v8 = 0LL;
              if ( v15 )
                continue;
            }
            goto LABEL_7;
          }
        }
      }
      else
      {
        if ( v11 != v10 )
          v8 = *(int **)(a2 + 200);
        v8 -= 4;
        USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x54546368u);
LABEL_7:
        if ( v8 && (USBPORT_ReferenceTt(a1, (ULONG_PTR)v8, a4, 0x54547664u) & 0xC0000000) == 0xC0000000 )
          v8 = 0LL;
      }
    }
  }
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 1632916583;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = a3;
    *(_QWORD *)(v13 + 24) = v8;
  }
  return v8;
}
