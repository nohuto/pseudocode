/*
 * XREFs of EQoSInitializeProxy @ 0x1C025ED38
 * Callers:
 *     EQoSStartModules @ 0x1C025ECB8 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 EQoSInitializeProxy()
{
  __int64 result; // rax
  _OWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+50h] [rbp+8h] BYREF

  memset(v1, 0, sizeof(v1));
  EQoSpNmrRegistrationLock = 0LL;
  ExInitializeRundownProtection(&EQoSpRundownProtection);
  *((_QWORD *)&v1[0] + 1) = &EQoSpCallbackTable;
  *(_QWORD *)&v1[0] = 0x100010004LL;
  v2 = 0LL;
  v1[1] = 0LL;
  result = ExRegisterExtension(&v2, 0x10000LL, v1);
  if ( (int)result >= 0 )
  {
    result = v2;
    EQoSpExtensionRegistration = v2;
  }
  return result;
}
