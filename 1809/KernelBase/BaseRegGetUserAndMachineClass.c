/*
 * XREFs of BaseRegGetUserAndMachineClass @ 0x180025E90
 * Callers:
 *     RegSetKeySecurity @ 0x18000F740 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18000F9C0 (RegGetKeySecurity.c)
 *     EnumStateInit @ 0x1800485F4 (EnumStateInit.c)
 *     BaseRegNotifyClassKey @ 0x1800682B8 (BaseRegNotifyClassKey.c)
 *     ValStateInitialize @ 0x18007BD80 (ValStateInitialize.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x180092138 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800927A8 (BaseRegQueryValueInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800936F0 (BaseRegDeleteValueInternal.c)
 *     BaseRegSetValueInternal @ 0x1800947AC (BaseRegSetValueInternal.c)
 *     BaseRegQueryMultipleClassKeyValues @ 0x1801049A8 (BaseRegQueryMultipleClassKeyValues.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x180027530 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegReleaseKeySemantics @ 0x180029920 (BaseRegReleaseKeySemantics.c)
 *     BaseRegGetKeySemantics @ 0x1800299B0 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall BaseRegGetUserAndMachineClass(__int64 *a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v5; // rsi
  __int64 result; // rax
  __int64 *v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h]
  _BYTE *v15; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING Source; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v17[400]; // [rsp+70h] [rbp-90h] BYREF

  v5 = (__int64)a5;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  *(_QWORD *)&Source.Length = 0LL;
  Source.Buffer = 0LL;
  memset_0(v17, 0, 0x18AuLL);
  *a4 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    v11 = a1;
  }
  else
  {
    LODWORD(v13) = v13 & 0xFFFFFFDF;
    v15 = v17;
    HIDWORD(v14) = 394;
    result = BaseRegGetKeySemantics(a2, &Source);
    if ( (int)result < 0 )
      return result;
    v11 = &v13;
  }
  v12 = 2;
  if ( (*(_BYTE *)v11 & 2) != 0 )
  {
    *a4 = a2;
  }
  else
  {
    *a5 = a2;
    v12 = 1;
    v5 = (__int64)a4;
  }
  BaseRegOpenClassKeyFromLocation(
    (_DWORD)v11,
    (_DWORD)a2,
    (unsigned int)&Source,
    a3 & 0x1000300 | 0x2000000,
    v12,
    0,
    v5,
    0LL);
  if ( !a1 )
    BaseRegReleaseKeySemantics(&v13);
  return 0LL;
}
