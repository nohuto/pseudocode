/*
 * XREFs of sub_1C004A598 @ 0x1C004A598
 * Callers:
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 */

void __fastcall sub_1C004A598(__int64 a1, __int64 *a2, _DWORD *a3)
{
  int v6; // ebp
  _QWORD *i; // rdi
  __int64 j; // rbx
  __int64 k; // rax

  *a2 = 0LL;
  *a3 = 0;
  v6 = -1073741823;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  for ( i = qword_1C0035900; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = sub_1C0004CA4((_QWORD *)j) )
    {
      KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
      for ( k = *(_QWORD *)(j + 152); k; k = *(_QWORD *)(k + 152) )
      {
        if ( *(_QWORD *)(k + 128) == a1 )
        {
          v6 = 0;
          *a3 = *(_DWORD *)(k + 32);
          *a2 = j;
          break;
        }
      }
      KeSetEvent((PRKEVENT)(j + 168), 0, 0);
      if ( !v6 )
        break;
    }
  }
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
}
