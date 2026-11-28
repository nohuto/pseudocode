/*
 * XREFs of PmUpdateOffline @ 0x1C0009C00
 * Callers:
 *     PmIoCompletion @ 0x1C0001010 (PmIoCompletion.c)
 *     PmSetDiskAttributes @ 0x1C0008B8C (PmSetDiskAttributes.c)
 * Callees:
 *     <none>
 */

void __fastcall PmUpdateOffline(__int64 a1, char a2)
{
  _QWORD *v2; // r9
  _QWORD *i; // r8
  unsigned int v4; // ecx

  v2 = (_QWORD *)(a1 + 888);
  for ( i = *(_QWORD **)(a1 + 888); i != v2; i = (_QWORD *)*i )
  {
    v4 = *((_DWORD *)i - 10) | 0x40;
    if ( !a2 )
      v4 = *(_DWORD *)(i - 5) & 0xFFFFFFBF;
    *((_DWORD *)i - 10) = v4;
  }
}
