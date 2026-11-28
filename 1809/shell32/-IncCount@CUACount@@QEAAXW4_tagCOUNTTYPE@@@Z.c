/*
 * XREFs of ?IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z @ 0x1800659DC
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800BE024 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CUACount::IncCount(__int64 a1, int a2)
{
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      ++*(_DWORD *)(a1 + 8);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72), 1LL);
    }
  }
  else
  {
    ++*(_DWORD *)(a1 + 4);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 16LL))(*(_QWORD *)(a1 + 72), 1LL);
  }
}
