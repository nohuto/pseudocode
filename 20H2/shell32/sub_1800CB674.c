/*
 * XREFs of sub_1800CB674 @ 0x1800CB674
 * Callers:
 *     sub_1800CB368 @ 0x1800CB368 (sub_1800CB368.c)
 *     sub_1800CB52C @ 0x1800CB52C (sub_1800CB52C.c)
 *     sub_18042C7E0 @ 0x18042C7E0 (sub_18042C7E0.c)
 *     sub_1804314D8 @ 0x1804314D8 (sub_1804314D8.c)
 *     sub_180431C18 @ 0x180431C18 (sub_180431C18.c)
 * Callees:
 *     sub_18006718C @ 0x18006718C (sub_18006718C.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CB674(__int64 a1, signed int a2, __int64 *a3)
{
  int *v4; // rcx
  int v7; // eax
  int v8; // r8d
  signed int v9; // edx
  int v10; // eax
  int v11; // edi
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // rcx

  *a3 = 0LL;
  v4 = *(int **)(a1 + 160);
  if ( v4 )
    v7 = *v4;
  else
    v7 = 0;
  v8 = *(_DWORD *)(a1 + 168);
  v9 = v7 + v8 - 1;
  if ( v4 )
    v10 = *v4;
  else
    v10 = 0;
  if ( v10 && a2 >= v8 && a2 <= v9 )
  {
    v11 = 0;
    v12 = sub_1800A0920((__int64)v4, a2 - v8);
    v13 = *(_QWORD *)v12;
    if ( *(_QWORD *)v12
      || (v11 = sub_180067704(a1, a2, (_QWORD *)v12), v11 >= 0)
      && (v11 = sub_18006718C(*(_QWORD *)v12, a1 + 96, *(_QWORD *)(a1 + 832), (_DWORD *)(v12 + 8)), v11 >= 0)
      && (v13 = *(_QWORD *)v12) != 0 )
    {
      *a3 = v13;
      v14 = *(_QWORD *)v12;
LABEL_13:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 1064);
    if ( !v16 || *(_DWORD *)(a1 + 1080) != a2 )
      return (unsigned int)sub_180067704(a1, a2, a3);
    v11 = sub_18006718C(v16, a1 + 96, *(_QWORD *)(a1 + 832), (_DWORD *)(a1 + 1072));
    if ( v11 >= 0 )
    {
      *a3 = *(_QWORD *)(a1 + 1064);
      v14 = *(_QWORD *)(a1 + 1064);
      goto LABEL_13;
    }
  }
  return (unsigned int)v11;
}
