/*
 * XREFs of ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x1804ECFB8
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180045F90 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18004628C (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CUADBLog::GetUserTime(CUADBLog *this, const unsigned __int16 *a2)
{
  __m128i si128; // xmm0
  _BYTE v6[12]; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v7; // [rsp+2Ch] [rbp-6Ch]
  __m128i v8; // [rsp+30h] [rbp-68h]
  __m128i v9; // [rsp+40h] [rbp-58h]
  __int64 v10; // [rsp+50h] [rbp-48h]
  int v11; // [rsp+58h] [rbp-40h]
  int v12; // [rsp+70h] [rbp-28h]

  memset_0(v6, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v11 = -1;
  v12 &= 0xFFFFFFF8;
  v10 = si128.m128i_i64[0];
  v8 = si128;
  v9 = si128;
  CUADBLog::_LockedGetCountWithDefault(this, a2, 1, (struct CUACount *)v6);
  return v7;
}
