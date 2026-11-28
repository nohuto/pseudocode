/*
 * XREFs of PciFpbPdoMarkHiberPhase @ 0x1C001A0F0
 * Callers:
 *     PciMarkHiberPhase @ 0x1C0013A50 (PciMarkHiberPhase.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpbPdoMarkHiberPhase(__int64 a1)
{
  unsigned int i; // ebx
  _QWORD *v3; // rdi
  _QWORD **v4; // rsi

  for ( i = 0; i < 2; ++i )
  {
    v3 = 0LL;
    v4 = (_QWORD **)((i != 0 ? 0x38 : 0) + a1 + 128);
    if ( *v4 != v4 )
      v3 = *v4;
    do
    {
      if ( !v3 )
        break;
      PoSetHiberRange(0LL, 0x10000u, v3, 0x28uLL, 0x64696350u);
      v3 = (_QWORD *)*v3;
    }
    while ( v3 != v4 );
  }
}
