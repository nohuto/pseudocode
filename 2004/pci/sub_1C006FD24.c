/*
 * XREFs of sub_1C006FD24 @ 0x1C006FD24
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     sub_1C006F890 @ 0x1C006F890 (sub_1C006F890.c)
 *     sub_1C006FD84 @ 0x1C006FD84 (sub_1C006FD84.c)
 */

__int64 sub_1C006FD24()
{
  __int64 result; // rax
  int v1; // r8d

  result = sub_1C006FD84();
  if ( (int)result >= 0 )
  {
    v1 = sub_1C006F890();
    if ( v1 >= 0 )
    {
      if ( InitSafeBootMode )
        dword_1C0034400 |= 0x40u;
      _RAX = 1LL;
      __asm { cpuid }
      if ( (int)_RCX < 0 )
      {
        _RAX = 1073741825LL;
        __asm { cpuid }
        if ( (_DWORD)_RAX == 824407624 )
        {
          _RAX = 0x40000000LL;
          __asm { cpuid }
          if ( (unsigned int)_RAX >= 0x40000006 )
          {
            _RAX = 1073741830LL;
            __asm { cpuid }
            if ( (_RAX & 0x30) == 0x30 )
              dword_1C0034400 &= ~0x8000u;
          }
        }
      }
    }
    return (unsigned int)v1;
  }
  return result;
}
