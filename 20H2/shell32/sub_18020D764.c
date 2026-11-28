/*
 * XREFs of sub_18020D764 @ 0x18020D764
 * Callers:
 *     sub_18020A4B8 @ 0x18020A4B8 (sub_18020A4B8.c)
 *     sub_18020AE68 @ 0x18020AE68 (sub_18020AE68.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020D764(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v8; // edi
  int v9; // ebx
  int *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax

  v8 = -2147024894;
  v9 = 0;
  do
  {
    v10 = *(int **)(a1 + 1184);
    if ( v10 )
      v11 = *v10;
    else
      v11 = 0;
    if ( v9 >= v11 )
      break;
    v12 = sub_1800A0920((__int64)v10, v9);
    v13 = *(_QWORD *)v12 - *a2;
    if ( !v13 )
      v13 = *(_QWORD *)(v12 + 8) - a2[1];
    if ( !v13 )
      v8 = (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(v12 + 24))(*(_QWORD *)(v12 + 24), a3, a4);
    ++v9;
  }
  while ( v8 < 0 );
  return (unsigned int)v8;
}
