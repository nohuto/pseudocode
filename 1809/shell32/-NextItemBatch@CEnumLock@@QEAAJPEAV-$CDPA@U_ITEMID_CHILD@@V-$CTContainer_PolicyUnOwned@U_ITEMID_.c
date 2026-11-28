/*
 * XREFs of ?NextItemBatch@CEnumLock@@QEAAJPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAH@Z @ 0x180438DAC
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18043B4E4 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumLock::NextItemBatch(__int64 a1, int **a2, _DWORD *a3)
{
  int *v6; // rcx
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  v6 = *(int **)(a1 + 16);
  v7 = 0;
  *a3 = *(_DWORD *)(a1 + 24) != 0;
  if ( v6 )
    v8 = *v6;
  else
    v8 = 0;
  if ( v8 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    *a2 = v6;
    *a3 = 0;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
  if ( *a2 )
    v9 = **a2;
  else
    v9 = 0;
  LOBYTE(v7) = v9 == 0;
  return v7;
}
