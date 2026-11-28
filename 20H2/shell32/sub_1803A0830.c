/*
 * XREFs of sub_1803A0830 @ 0x1803A0830
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A0830(__int64 a1, int a2, int a3, _DWORD *a4)
{
  int *v8; // rax
  int v9; // edi
  int i; // ebx
  __int64 v11; // rax
  int v12; // eax

  *a4 = 0;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v8 = *(int **)(a1 + 56);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  for ( i = 0; i < v9; ++i )
  {
    v11 = sub_1800A0920(*(_QWORD *)(a1 + 56), i);
    if ( v11 )
    {
      v12 = *(_DWORD *)(v11 + 16);
      if ( (v12 & 1) != 0 && (a2 & v12) == a3 )
        ++*a4;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return 0LL;
}
