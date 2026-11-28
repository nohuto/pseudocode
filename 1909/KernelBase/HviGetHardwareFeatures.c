/*
 * XREFs of HviGetHardwareFeatures @ 0x18010677C
 * Callers:
 *     GetMemoryErrorHandlingCapabilities @ 0x1800F6810 (GetMemoryErrorHandlingCapabilities.c)
 * Callees:
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

__int64 __fastcall HviGetHardwareFeatures(__int64 a1)
{
  __int64 result; // rax

  _RAX = 1LL;
  __asm { cpuid }
  if ( (int)_RCX >= 0 )
    goto LABEL_4;
  _RAX = 1073741825LL;
  __asm { cpuid }
  if ( (_DWORD)_RAX == 1986945624 )
  {
LABEL_4:
    LODWORD(_RAX) = 0;
  }
  else
  {
    _RAX = 0x40000000LL;
    __asm { cpuid }
  }
  if ( (unsigned int)_RAX < 0x40000006 )
  {
    result = 0LL;
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  else
  {
    _RAX = 1073741830LL;
    __asm { cpuid }
    *(_DWORD *)a1 = result;
    *(_DWORD *)(a1 + 4) = _RBX;
    *(_DWORD *)(a1 + 8) = _RCX;
    *(_DWORD *)(a1 + 12) = _RDX;
  }
  return result;
}
