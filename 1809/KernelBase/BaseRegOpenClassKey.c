/*
 * XREFs of BaseRegOpenClassKey @ 0x180025DA4
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x180093474 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x180093BC0 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800943B4 (BaseRegRestoreKeyInternal.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x180027530 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegReleaseKeySemantics @ 0x180029920 (BaseRegReleaseKeySemantics.c)
 *     BaseRegGetKeySemantics @ 0x1800299B0 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall BaseRegOpenClassKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING Source,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  _QWORD v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[400]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(v13, 0, 0x182uLL);
  v12[0] = 0LL;
  v12[1] = 0x18200000000LL;
  v12[2] = v13;
  result = BaseRegGetKeySemantics(KeyHandle, Source);
  if ( (int)result >= 0 )
  {
    v11 = BaseRegOpenClassKeyFromLocation((unsigned int)v12, (_DWORD)KeyHandle, (_DWORD)Source, a4, 3, a3, a5, a6);
    BaseRegReleaseKeySemantics(v12);
    return v11;
  }
  return result;
}
