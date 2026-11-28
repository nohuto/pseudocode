/*
 * XREFs of sub_1C0066F5C @ 0x1C0066F5C
 * Callers:
 *     sub_1C0067090 @ 0x1C0067090 (sub_1C0067090.c)
 *     sub_1C00670F0 @ 0x1C00670F0 (sub_1C00670F0.c)
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 *     sub_1C0067108 @ 0x1C0067108 (sub_1C0067108.c)
 */

char __fastcall sub_1C0066F5C(__int64 a1, _DWORD *a2)
{
  char v2; // bp
  int v5; // ebx
  _QWORD *i; // rbx
  _QWORD *j; // rsi

  v2 = 0;
  if ( !a2 )
    return 0;
  if ( *a2 < 0x18u )
    return 0;
  v5 = a2[1];
  if ( (v5 & 0xC) == 0 || (v5 & 3) != 0 && (v5 & 4) == 0 || (v5 & 0x18) == 0x10 )
    return 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  if ( (v5 & 0x60) != 0 )
  {
    if ( a1 )
      v2 = sub_1C0067108(*(_QWORD *)(a1 + 144), a1, a2);
  }
  else
  {
    for ( i = qword_1C0035900; i; i = (_QWORD *)*i )
    {
      for ( j = (_QWORD *)i[2]; j; j = (_QWORD *)sub_1C0004CA4(j) )
      {
        v2 = sub_1C0067108(j, 0LL, a2);
        if ( v2 )
          goto LABEL_15;
      }
    }
  }
LABEL_15:
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}
