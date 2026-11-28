/*
 * XREFs of BaseRegGetUserAndMachineClass @ 0x180030918
 * Callers:
 *     EnumStateInit @ 0x18000FB78 (EnumStateInit.c)
 *     RegSetKeySecurity @ 0x1800627C0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x180063A10 (RegGetKeySecurity.c)
 *     BaseRegNotifyClassKey @ 0x18006458C (BaseRegNotifyClassKey.c)
 *     ValStateInitialize @ 0x18008239C (ValStateInitialize.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800B32E0 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800B3950 (BaseRegQueryValueInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800B4890 (BaseRegDeleteValueInternal.c)
 *     BaseRegSetValueInternal @ 0x1800B5950 (BaseRegSetValueInternal.c)
 *     BaseRegQueryMultipleClassKeyValues @ 0x18012FBC0 (BaseRegQueryMultipleClassKeyValues.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x180032220 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegReleaseKeySemantics @ 0x180034514 (BaseRegReleaseKeySemantics.c)
 *     BaseRegGetKeySemantics @ 0x180034550 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall BaseRegGetUserAndMachineClass(__int128 *a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v5; // rsi
  __int64 result; // rax
  __int128 *v11; // rcx
  int v12; // eax
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v14; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING Source; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[400]; // [rsp+70h] [rbp-90h] BYREF

  v5 = (__int64)a5;
  v14 = 0LL;
  v13 = 0LL;
  Source = 0LL;
  memset_0(v16, 0, 0x18AuLL);
  *a4 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    v11 = a1;
  }
  else
  {
    LODWORD(v13) = v13 & 0xFFFFFFDF;
    v14 = v16;
    HIDWORD(v13) = 394;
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
