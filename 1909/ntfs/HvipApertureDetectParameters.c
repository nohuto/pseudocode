/*
 * XREFs of HvipApertureDetectParameters @ 0x1C0060E0C
 * Callers:
 *     HviFillMemory @ 0x1C0060CE8 (HviFillMemory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

__int64 HvipApertureDetectParameters()
{
  bool v0; // di
  char v5; // si
  __int64 result; // rax
  char v11; // bl
  char v12; // [rsp+28h] [rbp-48h]
  _QWORD v13[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-20h] BYREF

  v0 = 0;
  v14[0] = 0LL;
  v14[1] = 0LL;
  __asm { cpuid }
  if ( (_DWORD)_RBX != 1970169159 || (_DWORD)_RDX != 1231384169 || (v5 = 1, (_DWORD)_RCX != 1818588270) )
    v5 = 0;
  v12 = 0;
  v13[0] = 0LL;
  v13[1] = 0LL;
  HviGetHypervisorFeatures(v13);
  result = v13[0] >> 44;
  if ( (v13[0] & 0x100000000000LL) != 0 )
  {
    result = HviIsHypervisorVendorMicrosoft();
    if ( (_BYTE)result )
    {
      _RAX = 1073741831LL;
      __asm { cpuid }
      v12 = _RCX;
    }
  }
  if ( (v12 & 1) != 0 )
  {
    v11 = 0;
    result = HviGetHardwareFeatures(v14);
    v0 = (v14[0] & 0x8000) != 0;
  }
  else
  {
    v11 = 1;
  }
  byte_1C0093E20 = v5;
  byte_1C008E4B8 = v11;
  byte_1C0095CAF = v0;
  byte_1C0095CAE = 1;
  return result;
}
