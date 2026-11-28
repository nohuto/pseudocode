/*
 * XREFs of sub_1800B1414 @ 0x1800B1414
 * Callers:
 *     SHChangeNotification_Lock @ 0x1800AD960 (SHChangeNotification_Lock.c)
 *     sub_1800B11F0 @ 0x1800B11F0 (sub_1800B11F0.c)
 * Callees:
 *     sub_18004BEA4 @ 0x18004BEA4 (sub_18004BEA4.c)
 */

_QWORD *__fastcall sub_1800B1414(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  _QWORD *v5; // rax

  v2 = 0LL;
  v3 = (_DWORD *)SHCORE_183(a1, a2, 0LL);
  v4 = v3;
  if ( v3 )
  {
    if ( (unsigned int)sub_18004BEA4(v3) && (v5 = LocalAlloc(0x40u, 0x20uLL), (v2 = v5) != 0LL) )
    {
      *(_DWORD *)v5 = -1161905474;
      v5[3] = v4;
      if ( v4[6] )
        v5[1] = (char *)v4 + (unsigned int)v4[6];
      if ( v4[7] )
        v5[2] = (char *)v4 + (unsigned int)v4[7];
    }
    else
    {
      SHCORE_186(v4);
    }
  }
  return v2;
}
