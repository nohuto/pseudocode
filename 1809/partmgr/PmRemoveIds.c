/*
 * XREFs of PmRemoveIds @ 0x1C001BA90
 * Callers:
 *     PmRemoveHelper @ 0x1C0004E9C (PmRemoveHelper.c)
 *     PmValidateIds @ 0x1C001B9D0 (PmValidateIds.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmRemoveIds(__int64 a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  _QWORD **v5; // rbx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 v9; // rcx

  v2 = *((_QWORD *)PmControlObject + 8);
  KeWaitForSingleObject((PVOID)(v2 + 112), Executive, 0, 0, 0LL);
  v3 = (_QWORD *)(a1 + 608);
  v4 = *(_QWORD **)(a1 + 608);
  if ( v4 != (_QWORD *)(a1 + 608) )
  {
    if ( (_QWORD *)v4[1] != v3 || (v9 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
LABEL_11:
      __fastfail(3u);
    *v3 = v9;
    *(_QWORD *)(v9 + 8) = v3;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 208), v4);
  }
  v5 = (_QWORD **)(a1 + 624);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
      break;
    if ( (_QWORD **)v6[1] != v5 )
      goto LABEL_11;
    v7 = (_QWORD *)*v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 )
      goto LABEL_11;
    *v5 = v7;
    v7[1] = v5;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 312), v6);
  }
  KeReleaseMutex((PRKMUTEX)(v2 + 112), 0);
  return 0LL;
}
