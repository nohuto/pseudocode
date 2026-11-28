/*
 * XREFs of inflate_codes_new @ 0x18018D500
 * Callers:
 *     inflate_blocks @ 0x18018BC6C (inflate_blocks.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall inflate_codes_new(char a1, char a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a5 + 48))(*(_QWORD *)(a5 + 64), 1LL, 48LL);
  if ( result )
  {
    *(_DWORD *)result = 0;
    *(_BYTE *)(result + 24) = a1;
    *(_BYTE *)(result + 25) = a2;
    *(_QWORD *)(result + 32) = a3;
    *(_QWORD *)(result + 40) = a4;
  }
  return result;
}
