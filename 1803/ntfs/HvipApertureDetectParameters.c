/*
 * XREFs of HvipApertureDetectParameters @ 0x1C005B2B4
 * Callers:
 *     HviFillMemory @ 0x1C005B190 (HviFillMemory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 */

__int64 HvipApertureDetectParameters()
{
  bool v1; // di
  char v6; // si
  __int64 result; // rax
  char v12; // cl
  char v13; // bl
  unsigned __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v15[4]; // [rsp+50h] [rbp-20h] BYREF

  _RAX = 0LL;
  v1 = 0;
  __asm { cpuid }
  if ( (_DWORD)_RBX != 1970169159 || (_DWORD)_RDX != 1231384169 || (v6 = 1, (_DWORD)_RCX != 1818588270) )
    v6 = 0;
  HviGetHypervisorFeatures(&v14);
  result = v14 >> 44;
  if ( (v14 & 0x100000000000LL) != 0 && (result = HviIsHypervisorVendorMicrosoft(), (_BYTE)result) )
  {
    _RAX = 1073741831LL;
    __asm { cpuid }
  }
  else
  {
    LOBYTE(_RCX) = 0;
  }
  v12 = _RCX & 1;
  v13 = v12 ^ 1;
  if ( !v12 )
  {
    result = HviGetHardwareFeatures(v15);
    v1 = (v15[0] & 0x8000) != 0;
  }
  byte_1C008BCD8 = v6;
  byte_1C00864E8 = v13;
  byte_1C008DAEF = v1;
  byte_1C008DAEE = 1;
  return result;
}
