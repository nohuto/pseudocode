/*
 * XREFs of ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180046100
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180045F90 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x1800461C4 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18004628C (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x180058FA4 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

float __fastcall CUADBLog::GetRelevance(CUADBLog *this, const unsigned __int16 *a2)
{
  float v4; // xmm6_4
  __m128i si128; // xmm0
  float v6; // xmm0_4
  _BYTE v8[16]; // [rsp+20h] [rbp-88h] BYREF
  __m128i v9; // [rsp+30h] [rbp-78h]
  __m128i v10; // [rsp+40h] [rbp-68h]
  __int64 v11; // [rsp+50h] [rbp-58h]
  int v12; // [rsp+58h] [rbp-50h]
  int v13; // [rsp+70h] [rbp-38h]

  v4 = 0.0;
  memset_0(v8, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v12 = -1;
  v13 &= 0xFFFFFFF8;
  v11 = si128.m128i_i64[0];
  v9 = si128;
  v10 = si128;
  if ( !(unsigned int)CUADBLog::_LockedGetCountWithDefault(this, a2, 0, (struct CUACount *)v8) )
  {
    v6 = CUACount::_Calculate_r0((CUACount *)v8);
    return CUACount::_CalcWeightedAverage((CUACount *)v8, v6);
  }
  return v4;
}
