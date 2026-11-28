/*
 * XREFs of PmRemoveIds @ 0x1C001A5DC
 * Callers:
 *     PmRemoveHelper @ 0x1C0006D74 (PmRemoveHelper.c)
 *     PmValidateIds @ 0x1C001A478 (PmValidateIds.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmRemoveIds(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  _QWORD **v6; // rbx
  _QWORD *v7; // rdx
  _QWORD *v8; // rax

  v2 = *((_QWORD *)PmControlObject + 8);
  KeWaitForSingleObject((PVOID)(v2 + 112), Executive, 0, 0, 0LL);
  v3 = (_QWORD *)(a1 + 616);
  v4 = *(_QWORD **)(a1 + 616);
  if ( v4 != (_QWORD *)(a1 + 616) )
  {
    if ( (_QWORD *)v4[1] != v3 || (v5 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *v3 = v5;
    *(_QWORD *)(v5 + 8) = v3;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 208), v4);
  }
  v6 = (_QWORD **)(a1 + 632);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
      break;
    if ( (_QWORD **)v7[1] != v6 || (v8 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
      __fastfail(3u);
    *v6 = v8;
    v8[1] = v6;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 312), v7);
  }
  KeReleaseMutex((PRKMUTEX)(v2 + 112), 0);
  return 0LL;
}
