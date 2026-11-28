/*
 * XREFs of sub_18047C630 @ 0x18047C630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047C630(__int64 a1)
{
  unsigned int v2; // ebx
  int *v3; // rax
  int v4; // esi
  int i; // ebp
  __int64 v6; // rax
  __int64 v7; // rcx

  v2 = 1;
  if ( *(_DWORD *)(a1 + 216) )
  {
    v3 = *(int **)(a1 + 176);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    for ( i = 0; i < v4; *(_DWORD *)(v6 + 16) = 0 )
      v6 = sub_1800A0920(*(_QWORD *)(a1 + 176), i++);
    v7 = *(_QWORD *)(a1 + 64);
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, 1LL);
    return 0;
  }
  return v2;
}
