/*
 * XREFs of StmCoalesceChunks @ 0x1800EBAB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     StmpCopyTo @ 0x1800EBDE0 (StmpCopyTo.c)
 *     StmpFreeChunks @ 0x1800EBE34 (StmpFreeChunks.c)
 */

__int64 __fastcall StmCoalesceChunks(__int64 *a1, _DWORD *a2, __int64 a3)
{
  int v5; // r8d
  unsigned int v7; // r8d
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbp
  int v12; // eax
  __int64 *v13; // rax

  v5 = *(_DWORD *)(a3 + 28);
  if ( *(_QWORD *)a3 == *(_QWORD *)(a3 + 8) )
  {
    *a2 = v5;
    *a1 = (*(_QWORD *)(a3 + 16) + 24LL) & -(__int64)(*(_QWORD *)(a3 + 16) != 0LL);
  }
  else
  {
    v7 = v5 + 24;
    if ( v7 < 0x18 )
      return 3221225621LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a3 + 32))(v7, *(_QWORD *)(a3 + 48));
    v10 = v9;
    if ( !v9 )
      return 3221225495LL;
    v11 = v9 + 24;
    StmpCopyTo(a3, v9 + 24);
    StmpFreeChunks(a3);
    v12 = *(_DWORD *)(a3 + 28);
    *(_DWORD *)(v10 + 16) = 0;
    *(_DWORD *)(v10 + 20) = v12;
    *(_QWORD *)(a3 + 16) = v10;
    v13 = *(__int64 **)(a3 + 8);
    if ( *v13 != a3 )
      __fastfail(3u);
    *(_QWORD *)v10 = a3;
    *(_QWORD *)(v10 + 8) = v13;
    *v13 = v10;
    *(_QWORD *)(a3 + 8) = v10;
    *a1 = v11;
    *a2 = *(_DWORD *)(a3 + 28);
  }
  return 0LL;
}
