/*
 * XREFs of PmUpdateOffline @ 0x1C0008B2C
 * Callers:
 *     PmIoCompletion @ 0x1C0003260 (PmIoCompletion.c)
 *     PmSetDiskAttributes @ 0x1C0007F84 (PmSetDiskAttributes.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PmUpdateOffline(__int64 a1, char a2)
{
  _QWORD *v2; // r8
  _QWORD *result; // rax
  int v4; // ecx
  unsigned int v5; // ecx

  v2 = (_QWORD *)(a1 + 896);
  for ( result = *(_QWORD **)(a1 + 896); result != v2; result = (_QWORD *)*result )
  {
    v4 = *((_DWORD *)result - 10);
    if ( a2 )
      v5 = v4 | 0x40;
    else
      v5 = v4 & 0xFFFFFFBF;
    *((_DWORD *)result - 10) = v5;
  }
  return result;
}
