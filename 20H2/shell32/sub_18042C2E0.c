/*
 * XREFs of sub_18042C2E0 @ 0x18042C2E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042C2E0(__int64 a1, int a2, int a3, int *a4)
{
  __int64 v5; // rcx
  __int64 result; // rax
  int *v10; // rax
  int v11; // r14d
  int v12; // ebp
  int v13; // ebx
  int v14; // ecx
  __int64 v15; // rax
  int v16; // eax

  *a4 = -1;
  v5 = *(_QWORD *)(a1 + 1072);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  v10 = *(int **)(a1 + 160);
  v11 = 0;
  if ( v10 )
    v12 = *v10;
  else
    v12 = 0;
  v13 = 0;
  v14 = -1;
  do
  {
    if ( v13 >= v12 )
      break;
    v15 = sub_1800A0920(*(_QWORD *)(a1 + 160), v13);
    if ( v13 == a2 )
      *a4 = v11 + a3;
    v16 = sub_18006568C(*(_QWORD *)(*(_QWORD *)v15 + 40LL));
    v14 = *a4;
    v11 += v16;
    ++v13;
  }
  while ( *a4 == -1 );
  result = 2147500037LL;
  if ( v14 != -1 )
    return 0LL;
  return result;
}
