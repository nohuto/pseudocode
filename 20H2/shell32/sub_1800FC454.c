/*
 * XREFs of sub_1800FC454 @ 0x1800FC454
 * Callers:
 *     sub_1800FC2FC @ 0x1800FC2FC (sub_1800FC2FC.c)
 *     Function @ 0x1800FC3D0 (Function.c)
 *     sub_1800FC488 @ 0x1800FC488 (sub_1800FC488.c)
 *     sub_1803541C8 @ 0x1803541C8 (sub_1803541C8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FC454(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( a1 )
      return (**(__int64 (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  }
  return result;
}
