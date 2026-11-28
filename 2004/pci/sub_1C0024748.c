/*
 * XREFs of sub_1C0024748 @ 0x1C0024748
 * Callers:
 *     sub_1C0017108 @ 0x1C0017108 (sub_1C0017108.c)
 *     sub_1C00682D0 @ 0x1C00682D0 (sub_1C00682D0.c)
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 */

__int64 __fastcall sub_1C0024748(int a1, unsigned __int8 a2, char a3)
{
  _QWORD *v6; // rdx
  char v7; // r8
  __int64 v8; // rsi
  __int64 i; // rdi
  int v10; // ecx

  if ( !a3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  }
  v6 = qword_1C0035900;
  v7 = 0;
  v8 = 0LL;
  while ( v6 )
  {
    v8 = v6[2];
    if ( v8 )
    {
      while ( *(_DWORD *)(v8 + 292) != a1 )
      {
        v8 = sub_1C0004CA4((_QWORD *)v8);
        if ( !v8 )
          goto LABEL_9;
      }
      v7 = 1;
    }
LABEL_9:
    if ( v7 == 1 )
      break;
    v6 = (_QWORD *)*v6;
  }
  if ( !a3 )
  {
    KeSetEvent(&Object, 0, 0);
    KeLeaveCriticalRegion();
  }
  if ( !v8 )
    return 0LL;
  if ( !a3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v8 + 168), Executive, 0, 0, 0LL);
  }
  for ( i = *(_QWORD *)(v8 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    v10 = *(_DWORD *)(i + 32);
    if ( (v10 & 0x1F) == (a2 & 0x1F) && ((a2 ^ (unsigned __int8)v10) & 0xE0) == 0 )
      break;
  }
  if ( !a3 )
  {
    KeSetEvent((PRKEVENT)(v8 + 168), 0, 0);
    KeLeaveCriticalRegion();
  }
  if ( i )
    return i;
  else
    return 0LL;
}
