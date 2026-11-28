/*
 * XREFs of BaseRegOpenClassKey @ 0x1800ECE34
 * Callers:
 *     LocalBaseRegOpenKey @ 0x1800313F0 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegDeleteKeyEx @ 0x180057D68 (LocalBaseRegDeleteKeyEx.c)
 *     LocalBaseRegRestoreKey @ 0x1800ED3F0 (LocalBaseRegRestoreKey.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18002F060 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180032E94 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x18005B2EC (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall BaseRegOpenClassKey(
        HANDLE KeyHandle,
        _UNICODE_STRING *Source,
        char a3,
        int a4,
        HANDLE *a5,
        void *a6)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  _QWORD v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[400]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(v13, 0, 0x182uLL);
  v12[0] = 0LL;
  v12[1] = 0x18200000000LL;
  v12[2] = v13;
  result = BaseRegGetKeySemantics(KeyHandle, Source, (int *)v12);
  if ( (int)result >= 0 )
  {
    v11 = BaseRegOpenClassKeyFromLocation((__int64)v12, KeyHandle, Source, a4, 3, a3, a5, a6);
    BaseRegReleaseKeySemantics((__int64)v12);
    return v11;
  }
  return result;
}
