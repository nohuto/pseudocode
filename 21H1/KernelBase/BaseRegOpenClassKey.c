/*
 * XREFs of BaseRegOpenClassKey @ 0x18010D030
 * Callers:
 *     LocalBaseRegOpenKey @ 0x18002F370 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18006C39C (LocalBaseRegDeleteKeyEx.c)
 *     LocalBaseRegRestoreKey @ 0x18010D64C (LocalBaseRegRestoreKey.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18002D220 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180030390 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x1800661A4 (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 */

__int64 __fastcall BaseRegOpenClassKey(
        HANDLE KeyHandle,
        _UNICODE_STRING *Source,
        char a3,
        int a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+48h] [rbp-B8h]
  int v14; // [rsp+4Ch] [rbp-B4h]
  _BYTE *v15; // [rsp+50h] [rbp-B0h]
  _BYTE v16[400]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(v16, 0, 0x182uLL);
  v13 = 0;
  v12 = 0LL;
  v15 = v16;
  v14 = 386;
  result = BaseRegGetKeySemantics(KeyHandle, Source, (int *)&v12);
  if ( (int)result >= 0 )
  {
    v11 = BaseRegOpenClassKeyFromLocation((__int64)&v12, KeyHandle, Source, a4, 3, a3, a5, a6);
    BaseRegReleaseKeySemantics((__int64)&v12);
    return v11;
  }
  return result;
}
