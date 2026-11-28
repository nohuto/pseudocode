/*
 * XREFs of ??1?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x1800D246C
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$5 @ 0x1800D2144 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$5.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::list<ProcessKey>::~list<ProcessKey>(__int64 a1)
{
  char *v2; // r9
  char *v3; // rcx
  char *v4; // rbx

  v2 = **(char ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(char **)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = *(char **)v2;
      std::_Deallocate(v2, 1uLL, 0x20uLL);
      v3 = *(char **)a1;
      v2 = v4;
    }
    while ( v4 != *(char **)a1 );
  }
  std::_Deallocate(v3, 1uLL, 0x20uLL);
}
