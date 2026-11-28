/*
 * XREFs of sub_18029ABFC @ 0x18029ABFC
 * Callers:
 *     sub_180298984 @ 0x180298984 (sub_180298984.c)
 *     sub_18029B3C4 @ 0x18029B3C4 (sub_18029B3C4.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029A320 @ 0x18029A320 (sub_18029A320.c)
 *     sub_18044D660 @ 0x18044D660 (sub_18044D660.c)
 */

__int64 __fastcall sub_18029ABFC(__int64 a1, int a2)
{
  __int64 v4; // rcx
  int *v5; // rax
  int v6; // esi
  int i; // edi
  __int64 v8; // rbp
  volatile signed __int32 **v9; // rbx
  __int64 v10; // rax
  volatile signed __int32 **v11; // rbx
  __int64 v12; // rdi

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v4 = *(_QWORD *)(a1 + 16);
  if ( a2 == -1 )
  {
    v5 = *(int **)(v4 + 16);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    for ( i = 0; i < v6; ++i )
    {
      v8 = 8LL;
      v9 = (volatile signed __int32 **)(sub_1800A0920(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), i) + 16);
      do
      {
        if ( *v9 )
        {
          sub_18044D660();
          sub_18029A320(*v9);
          *v9 = 0LL;
        }
        ++v9;
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    v10 = sub_1800A0920(*(_QWORD *)(v4 + 16), a2);
    if ( v10 )
    {
      v11 = (volatile signed __int32 **)(v10 + 16);
      v12 = 8LL;
      do
      {
        if ( *v11 )
        {
          sub_18044D660();
          sub_18029A320(*v11);
          *v11 = 0LL;
        }
        ++v11;
        --v12;
      }
      while ( v12 );
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
}
