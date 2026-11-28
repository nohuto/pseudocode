/*
 * XREFs of sub_180215D64 @ 0x180215D64
 * Callers:
 *     sub_18020FC54 @ 0x18020FC54 (sub_18020FC54.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180215D64(__int64 a1)
{
  __int64 result; // rax

  do
  {
    memset((void *)(a1 + 112), 0, 0x40uLL);
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 104) + 32LL))(
               *(_QWORD *)(a1 + 104),
               a1 + 112);
  }
  while ( !(_DWORD)result && (*(_BYTE *)(a1 + 120) & 3) == 0 );
  if ( (unsigned int)(result + 2147215609) <= 1 || (_DWORD)result == -2147215616 || (_DWORD)result == 268036 )
    result = 1LL;
  if ( !(_DWORD)result )
    ++*(_DWORD *)(a1 + 176);
  return result;
}
