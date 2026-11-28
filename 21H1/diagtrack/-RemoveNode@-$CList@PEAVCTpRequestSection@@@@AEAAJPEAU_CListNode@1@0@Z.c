/*
 * XREFs of ?RemoveNode@?$CList@PEAVCTpRequestSection@@@@AEAAJPEAU_CListNode@1@0@Z @ 0x18006A5E4
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18006A4AC (--1CTpRequestMessage@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CList<CTpRequestSection *>::RemoveNode(__int64 a1, _QWORD *a2)
{
  if ( a2 == *(_QWORD **)a1 )
    *(_QWORD *)a1 = a2[1];
  if ( a2 == *(_QWORD **)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 40) = -1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  operator delete(a2, (const struct std::nothrow_t *)0x10);
  --*(_DWORD *)(a1 + 16);
  return 0LL;
}
