/*
 * XREFs of sub_1C003E468 @ 0x1C003E468
 * Callers:
 *     sub_1C0001770 @ 0x1C0001770 (sub_1C0001770.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C003E468(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  void *v7; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&stru_1C00358C0, Executive, 0, 0, 0LL);
  v2 = *(_DWORD **)(a1 + 72);
  if ( v2 )
  {
    *v2 = 0;
    v3 = *(_QWORD *)(a1 + 72);
    v4 = *(_QWORD *)(v3 + 40);
    v5 = *(_QWORD *)(v3 + 48);
    if ( v4 )
      *(_QWORD *)(v4 + 48) = v5;
    if ( v5 )
      *(_QWORD *)(v5 + 40) = v4;
    v6 = *(_QWORD *)(a1 + 72);
    if ( qword_1C00358A0 == v6 )
    {
      qword_1C00358A0 = v5;
      v6 = *(_QWORD *)(a1 + 72);
    }
    if ( qword_1C00358A8 == v6 )
      qword_1C00358A8 = v4;
  }
  KeSetEvent(&stru_1C00358C0, 0, 0);
  KeLeaveCriticalRegion();
  v7 = *(void **)(a1 + 72);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0x42696350u);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
}
