/*
 * XREFs of BaseRegGetUserAndMachineClass @ 0x180066EE8
 * Callers:
 *     LocalBaseRegSetValue @ 0x18002B19C (LocalBaseRegSetValue.c)
 *     LocalBaseRegQueryInfoKey @ 0x18002FE80 (LocalBaseRegQueryInfoKey.c)
 *     LocalBaseRegDeleteValue @ 0x180034D88 (LocalBaseRegDeleteValue.c)
 *     BaseRegNotifyClassKey @ 0x1800653DC (BaseRegNotifyClassKey.c)
 *     RegSetKeySecurity @ 0x180065770 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x1800659D0 (RegGetKeySecurity.c)
 *     ValStateInitialize @ 0x180065D90 (ValStateInitialize.c)
 *     EnumStateInit @ 0x18006638C (EnumStateInit.c)
 *     BaseRegQueryMultipleClassKeyValues @ 0x18010E184 (BaseRegQueryMultipleClassKeyValues.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18002D220 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180030390 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x1800661A4 (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 */

__int64 __fastcall BaseRegGetUserAndMachineClass(__int128 *a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int128 *v10; // rcx
  char v11; // al
  __int64 result; // rax
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v14; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING Source; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[400]; // [rsp+70h] [rbp-90h] BYREF

  v5 = a5;
  v14 = 0LL;
  v13 = 0LL;
  Source = 0LL;
  memset_0(v16, 0, 0x18AuLL);
  *a4 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    v10 = a1;
  }
  else
  {
    LODWORD(v13) = v13 & 0xFFFFFFDF;
    v14 = v16;
    HIDWORD(v13) = 394;
    result = BaseRegGetKeySemantics(a2, &Source, (int *)&v13);
    if ( (int)result < 0 )
      return result;
    v10 = &v13;
  }
  v11 = 2;
  if ( (*(_BYTE *)v10 & 2) != 0 )
  {
    *a4 = a2;
  }
  else
  {
    *a5 = a2;
    v11 = 1;
    v5 = a4;
  }
  BaseRegOpenClassKeyFromLocation((__int64)v10, a2, &Source, a3 & 0x1000300 | 0x2000000, v11, 0, v5, 0LL);
  if ( !a1 )
    BaseRegReleaseKeySemantics((__int64)&v13);
  return 0LL;
}
