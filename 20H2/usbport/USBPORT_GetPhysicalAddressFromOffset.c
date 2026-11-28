/*
 * XREFs of USBPORT_GetPhysicalAddressFromOffset @ 0x1C0036D20
 * Callers:
 *     USBPORT_InitializeIsoTransfer @ 0x1C0036D80 (USBPORT_InitializeIsoTransfer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_GetPhysicalAddressFromOffset(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  _DWORD *v6; // r10
  unsigned int v7; // ecx
  __int64 result; // rax
  __int64 v9; // [rsp+8h] [rbp+8h]

  v3 = *(_DWORD *)(a1 + 24);
  v4 = 0LL;
  if ( v3 )
  {
    v6 = (_DWORD *)(a1 + 48);
    do
    {
      v7 = v6[1];
      if ( a2 >= v7 && a2 < *v6 + v7 )
        break;
      v4 = (unsigned int)(v4 + 1);
      v6 += 6;
    }
    while ( (unsigned int)v4 < v3 );
  }
  v9 = *(_QWORD *)(a1 + 24 * v4 + 32);
  LODWORD(v9) = a2 - *(_DWORD *)(a1 + 24 * v4 + 52) + v9;
  result = v9;
  *a3 = v4;
  return result;
}
