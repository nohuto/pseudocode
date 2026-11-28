/*
 * XREFs of ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804ED60C
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804EC3C0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180059980 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18005A998 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x1800AE970 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800AEA34 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800AEAE0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800BBC98 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?SetUserTime@CUACount@@QEAAXK@Z @ 0x1804EDFFC (-SetUserTime@CUACount@@QEAAXK@Z.c)
 */

__int64 __fastcall CUADBLog::SetUserTime(CUADBLog *this, unsigned __int16 *a2, unsigned int a3, int *a4)
{
  int CountWithDefault; // edi
  __m128i si128; // xmm0
  const struct FNNRW3 *v10; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-49h] BYREF
  __m128i v14; // [rsp+40h] [rbp-39h]
  __m128i v15; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+60h] [rbp-19h]
  int v17; // [rsp+68h] [rbp-11h]
  int v18; // [rsp+80h] [rbp+7h]

  *a4 = 0;
  CountWithDefault = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort(this) )
  {
    memset_0(v13, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    v17 = -1;
    v18 &= 0xFFFFFFF8;
    v16 = si128.m128i_i64[0];
    v14 = si128;
    v15 = si128;
    CountWithDefault = CUADBLog::_GetCountWithDefault(this, a2, 0, (struct CUACount *)v13);
    if ( CountWithDefault >= 0 )
    {
      CUACount::SetUserTime((CUACount *)v13, a3);
      CUADBLog::_CheckUpdateNMax(this, (char *)a2, (struct CUACount *)v13);
      v12[0] = this;
      v12[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v13, 1, v10, (struct NRWINFO *)v12);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession(this);
    }
    *a4 = CUADBLog::_CheckSessionExpired(this);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  return (unsigned int)CountWithDefault;
}
