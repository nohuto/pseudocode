/*
 * XREFs of EnqueueInterruptReport @ 0x1C00158BC
 * Callers:
 *     HidpProcessInterruptReport @ 0x1C0002608 (HidpProcessInterruptReport.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueInterruptReport(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rax
  __int64 v4; // r9
  _QWORD *v5; // r9

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 88) >= *(_DWORD *)(a1 + 92) )
  {
    v3 = (_QWORD *)(a1 + 40);
    v2 = *(_QWORD **)(a1 + 40);
    if ( v2[1] != a1 + 40 || (v4 = *v2, *(_QWORD **)(*v2 + 8LL) != v2) )
LABEL_6:
      __fastfail(3u);
    *v3 = v4;
    *(_QWORD *)(v4 + 8) = v3;
    --*(_DWORD *)(a1 + 88);
  }
  v5 = *(_QWORD **)(a1 + 48);
  if ( *v5 != a1 + 40 )
    goto LABEL_6;
  *a2 = a1 + 40;
  a2[1] = v5;
  *v5 = a2;
  *(_QWORD *)(a1 + 48) = a2;
  ++*(_DWORD *)(a1 + 88);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
}
