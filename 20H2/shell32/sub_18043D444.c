/*
 * XREFs of sub_18043D444 @ 0x18043D444
 * Callers:
 *     sub_1800F45CC @ 0x1800F45CC (sub_1800F45CC.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_18043DA08 @ 0x18043DA08 (sub_18043DA08.c)
 */

void __fastcall sub_18043D444(__int64 a1)
{
  void *v2; // rcx
  int *v3; // rax
  int v4; // esi
  int i; // edi
  __int64 v6; // rax
  __int64 v7; // rcx
  LPVOID *v8; // rcx
  unsigned int v9; // esi
  LPVOID *v10; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18043DA90, 0LL);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(int **)(a1 + 104);
  if ( v3 )
  {
    v4 = *v3;
    for ( i = 0; i < v4; ++i )
    {
      v6 = sub_1800A0920(*(_QWORD *)(a1 + 104), i);
      sub_18043DA08(v7, v6);
    }
    v8 = *(LPVOID **)(a1 + 104);
    if ( v8 )
    {
      sub_180069B90(v8);
      *(_QWORD *)(a1 + 104) = 0LL;
    }
  }
  v9 = 0;
  v10 = (LPVOID *)(a1 + 8);
  do
  {
    if ( *v10 )
    {
      sub_1800A75B0(*v10, (unsigned int (__fastcall *)(__int64, __int64))sub_18043DB10, 0LL);
      *v10 = 0LL;
    }
    ++v9;
    ++v10;
  }
  while ( v9 < 0xC );
  sub_1800687A0(*(LPVOID *)(a1 + 112));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  `eh vector destructor iterator'((char *)(a1 + 8), 8LL, 12LL, (void (*)(void *))FreeIconList);
}
