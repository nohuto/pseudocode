/*
 * XREFs of FlpDeleteGroupUnderLock @ 0x1C008ABE8
 * Callers:
 *     Fl8AddGroup @ 0x1C008A960 (Fl8AddGroup.c)
 *     Fl8DeleteGroup @ 0x1C008AB70 (Fl8DeleteGroup.c)
 * Callees:
 *     FlpSerializedNdisRequestUnderLock @ 0x1C008AC60 (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpDeleteGroupUnderLock(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // r8

  result = 0xFFFFLL;
  if ( (*(_WORD *)(a2 + 32))-- == 1 )
  {
    v5 = a2 + 16;
    v6 = *(_QWORD *)(a2 + 16);
    if ( *(_QWORD *)(v6 + 8) != v5 || (v7 = *(_QWORD **)(v5 + 8), *v7 != v5) )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    --a1[58];
    FlpSerializedNdisRequestUnderLock(a1, 0LL, 0LL);
    return FsbFree(a2);
  }
  return result;
}
