/*
 * XREFs of sub_180101C00 @ 0x180101C00
 * Callers:
 *     sub_180101B48 @ 0x180101B48 (sub_180101B48.c)
 *     sub_18032E58C @ 0x18032E58C (sub_18032E58C.c)
 *     sub_1803CFB7C @ 0x1803CFB7C (sub_1803CFB7C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180101C00(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[2] - 1);
  a1[2] = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
