/*
 * XREFs of UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale @ 0x1C00111D0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale(__int64 a1)
{
  __int64 v1; // rax
  char v2; // bp
  KIRQL v4; // al
  __int64 *v5; // r8
  KIRQL v6; // r9
  __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 *v9; // rsi
  __int64 *v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // edi
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  KSPIN_LOCK *v19; // rdi
  KIRQL v20; // al
  _QWORD *v21; // rdx
  __int64 v22; // r9
  _QWORD *v23; // r8
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rdx

  v1 = *(_QWORD *)(a1 + 72);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 401) )
  {
    v19 = (KSPIN_LOCK *)(v1 + 128);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v21 = (_QWORD *)(a1 + 272);
    v22 = *(_QWORD *)(a1 + 272);
    if ( *(_QWORD *)(v22 + 8) != a1 + 272 )
      goto LABEL_13;
    v23 = *(_QWORD **)(a1 + 280);
    if ( (_QWORD *)*v23 != v21 )
      goto LABEL_13;
    *v23 = v22;
    *(_QWORD *)(v22 + 8) = v23;
    *(_QWORD *)(a1 + 280) = 0LL;
    *v21 = 0LL;
    KeReleaseSpinLock(v19, v20);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL));
  v5 = *(__int64 **)(a1 + 72);
  v6 = v4;
  v7 = (__int64 *)v5[12];
  v8 = *v7;
  v9 = v7 - 24;
  while ( 1 )
  {
    v10 = (__int64 *)(v8 - 192);
    if ( v5 == v9 + 12 )
      goto LABEL_4;
    if ( *((_BYTE *)v9 + 758) == *(_BYTE *)(a1 + 758) )
      break;
    v9 = v10;
    v8 = v10[24];
  }
  v24 = v9 + 24;
  v2 = 1;
  v25 = v9[24];
  if ( *(__int64 **)(v25 + 8) != v9 + 24 )
    goto LABEL_13;
  v26 = (_QWORD *)v9[25];
  if ( (_QWORD *)*v26 != v24 )
    goto LABEL_13;
  *v26 = v25;
  *(_QWORD *)(v25 + 8) = v26;
  v9[25] = 0LL;
  *v24 = 0LL;
LABEL_4:
  --*(_DWORD *)(*(_QWORD *)(a1 + 64) + 500LL);
  v11 = (_QWORD *)(a1 + 192);
  v12 = *(_QWORD *)(a1 + 192);
  if ( *(_QWORD *)(v12 + 8) != a1 + 192 )
    goto LABEL_13;
  v13 = *(_QWORD **)(a1 + 200);
  if ( (_QWORD *)*v13 != v11 )
    goto LABEL_13;
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  v14 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( *(_BYTE *)(v14 + 402) )
  {
    v15 = -337444494;
    goto LABEL_8;
  }
  v17 = *(_QWORD **)(v14 + 104);
  v18 = v14 + 96;
  if ( *v17 != v18 )
LABEL_13:
    __fastfail(3u);
  *v11 = v18;
  v15 = -337444670;
  *(_QWORD *)(a1 + 200) = v17;
  *v17 = v11;
  *(_QWORD *)(v18 + 8) = v11;
LABEL_8:
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL), v6);
  if ( v2 )
    StateMachineEngine_EventAdd(v9 + 36, 0xEBE30061);
  return v15;
}
