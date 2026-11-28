/*
 * XREFs of sub_1C00515BC @ 0x1C00515BC
 * Callers:
 *     sub_1C0050B9C @ 0x1C0050B9C (sub_1C0050B9C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C00515BC(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 32), Executive, 0, 0, 0LL);
  if ( *(_DWORD *)a2 == 9 )
  {
    v4 = (unsigned int)(*(_DWORD *)a2 - 9 + 8);
  }
  else
  {
    if ( *(_DWORD *)a2 != 10 )
      goto LABEL_4;
    v4 = 16LL;
  }
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(v4 + a1);
  *(_QWORD *)(v4 + a1) = a2;
LABEL_4:
  KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  KeLeaveCriticalRegion();
}
