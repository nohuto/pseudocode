/*
 * XREFs of BaseRegGetUserAndMachineClass @ 0x18002C998
 * Callers:
 *     LocalBaseRegQueryValue @ 0x180030F40 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegQueryInfoKey @ 0x180031E90 (LocalBaseRegQueryInfoKey.c)
 *     RegSetKeySecurity @ 0x180055FA0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x180056EC0 (RegGetKeySecurity.c)
 *     LocalBaseRegSetValue @ 0x18005788C (LocalBaseRegSetValue.c)
 *     LocalBaseRegDeleteValue @ 0x180057B84 (LocalBaseRegDeleteValue.c)
 *     BaseRegNotifyClassKey @ 0x180057F4C (BaseRegNotifyClassKey.c)
 *     EnumStateInit @ 0x18005B45C (EnumStateInit.c)
 *     ValStateInitialize @ 0x18007081C (ValStateInitialize.c)
 *     BaseRegQueryMultipleClassKeyValues @ 0x1800EDF48 (BaseRegQueryMultipleClassKeyValues.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18002F060 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180032E94 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall BaseRegGetUserAndMachineClass(__int64 *a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v5; // rsi
  __int64 result; // rax
  __int64 *v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h]
  PVOID P; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING Source; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v17[400]; // [rsp+70h] [rbp-90h] BYREF

  v5 = (__int64)a5;
  v13 = 0LL;
  v14 = 0LL;
  P = 0LL;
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
    P = v17;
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
  if ( !a1 && (v13 & 0x20) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
