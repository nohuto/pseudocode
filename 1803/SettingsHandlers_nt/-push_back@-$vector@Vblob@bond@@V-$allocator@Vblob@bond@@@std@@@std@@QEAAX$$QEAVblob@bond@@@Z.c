/*
 * XREFs of ?push_back@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z @ 0x18010B014
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x180108534 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x180109DB4 (-_Reserve@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<bond::blob>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 result; // rax

  v3 = a2;
  v4 = a1[1];
  if ( a2 < v4 && *a1 <= a2 )
  {
    v6 = *a1;
    v7 = a2 - *a1;
    if ( v4 == a1[2] )
    {
      std::vector<bond::blob>::_Reserve(a1);
      v6 = *a1;
      v4 = a1[1];
    }
    v3 = v6 + (v7 & 0xFFFFFFFFFFFFFFE0uLL);
  }
  else if ( v4 == a1[2] )
  {
    std::vector<bond::blob>::_Reserve(a1);
    v4 = a1[1];
  }
  *(_QWORD *)v4 = *(_QWORD *)v3;
  *(_QWORD *)(v4 + 8) = 0LL;
  v8 = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(v3 + 8) = 0LL;
  *(_QWORD *)(v4 + 8) = v8;
  *(_QWORD *)v3 = 0LL;
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(v3 + 16);
  result = *(unsigned int *)(v3 + 24);
  *(_DWORD *)(v4 + 24) = result;
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_DWORD *)(v3 + 24) = 0;
  a1[1] += 32LL;
  return result;
}
