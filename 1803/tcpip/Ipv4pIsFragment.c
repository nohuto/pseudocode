/*
 * XREFs of Ipv4pIsFragment @ 0x1C01804F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Ipv4pIsFragment(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        int *a7,
        int *a8)
{
  __int16 v8; // r10
  int v10; // r8d
  int v11; // ecx

  v8 = *(_WORD *)(a2 + 6);
  if ( (__ROR2__(v8 & 0xFF1F, 8) & 0x1FFF) == 0 && (v8 & 0x20) == 0 )
    return 0;
  *a3 = a2 + 12;
  *a4 = a2 + 16;
  *a5 = *(unsigned __int16 *)(a2 + 4);
  *a6 = (unsigned __int16)(8 * __ROR2__(*(_WORD *)(a2 + 6) & 0xFF1F, 8));
  v10 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 24LL) - (unsigned __int8)(4 * (*(_BYTE *)a2 & 0xF));
  *a7 = v10;
  if ( (*(_BYTE *)(a2 + 6) & 0x20) != 0 )
    v11 = -1;
  else
    v11 = v10 + *a6;
  *a8 = v11;
  return 1;
}
