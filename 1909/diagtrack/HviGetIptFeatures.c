/*
 * XREFs of HviGetIptFeatures @ 0x1801E7B6C
 * Callers:
 *     CheckIptCapability @ 0x1801E7244 (CheckIptCapability.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     HviIsAnyHypervisorPresent @ 0x1801E7C08 (HviIsAnyHypervisorPresent.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x1801E7C64 (HviIsHypervisorMicrosoftCompatible.c)
 */

__int64 HviGetIptFeatures()
{
  __int64 result; // rax
  _DWORD *v1; // r10
  __int64 v2; // r11

  result = ((__int64 (*)(void))HviIsHypervisorMicrosoftCompatible)();
  v2 = 0LL;
  if ( !(_BYTE)result )
    goto LABEL_11;
  if ( (unsigned __int8)HviIsAnyHypervisorPresent() )
  {
    _RAX = 0x40000000LL;
    __asm { cpuid }
  }
  else
  {
    result = (unsigned int)v2;
  }
  if ( (unsigned int)result < 0x4000000B )
    goto LABEL_11;
  result = HviIsHypervisorMicrosoftCompatible(_RCX, _RDX);
  if ( (_BYTE)result )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RDX) = v2;
  }
  if ( (_RDX & 0x8000000) != 0 )
  {
    _RAX = 1073741835LL;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
LABEL_11:
    *(_QWORD *)v1 = v2;
    *((_QWORD *)v1 + 1) = v2;
  }
  return result;
}
