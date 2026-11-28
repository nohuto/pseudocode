/*
 * XREFs of BaseRegOpenClassKey @ 0x18003067C
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x1800B4614 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800B4D68 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800B5550 (BaseRegRestoreKeyInternal.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x180032220 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegReleaseKeySemantics @ 0x180034514 (BaseRegReleaseKeySemantics.c)
 *     BaseRegGetKeySemantics @ 0x180034550 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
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
  result = BaseRegGetKeySemantics(KeyHandle, Source);
  if ( (int)result >= 0 )
  {
    v11 = BaseRegOpenClassKeyFromLocation((unsigned int)&v12, (_DWORD)KeyHandle, (_DWORD)Source, a4, 3, a3, a5, a6);
    BaseRegReleaseKeySemantics(&v12);
    return v11;
  }
  return result;
}
