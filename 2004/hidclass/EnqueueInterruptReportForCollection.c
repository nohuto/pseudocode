/*
 * XREFs of EnqueueInterruptReportForCollection @ 0x1C001791C
 * Callers:
 *     HidpProcessInterruptReportForCollection @ 0x1C0016FF0 (HidpProcessInterruptReportForCollection.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueInterruptReportForCollection(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rdx
  _QWORD *v7; // r8

  v4 = 0LL;
  if ( *(_DWORD *)(a1 + 56) >= 0xCu )
  {
    v5 = (_QWORD *)(a1 + 40);
    v4 = *(_QWORD **)(a1 + 40);
    if ( v4[1] != a1 + 40 || (v6 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
LABEL_6:
      __fastfail(3u);
    *v5 = v6;
    *(_QWORD *)(v6 + 8) = v5;
    --*(_DWORD *)(a1 + 56);
  }
  v7 = *(_QWORD **)(a1 + 48);
  if ( *v7 != a1 + 40 )
    goto LABEL_6;
  *a2 = a1 + 40;
  a2[1] = v7;
  *v7 = a2;
  *(_QWORD *)(a1 + 48) = a2;
  ++*(_DWORD *)(a1 + 56);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
}
