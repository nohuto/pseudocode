/*
 * XREFs of ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18001DB78
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18001D9A0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18001DD78 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x18001DF54 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x18002487C (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

float __fastcall CUADBLog::GetRelevance(CUADBLog *this, const unsigned __int16 *a2)
{
  float v4; // xmm6_4
  char *v5; // rdi
  __int64 i; // rcx
  float v7; // xmm0_4
  _BYTE v9[16]; // [rsp+20h] [rbp-88h] BYREF
  char v10; // [rsp+30h] [rbp-78h] BYREF
  int v11; // [rsp+58h] [rbp-50h]
  int v12; // [rsp+70h] [rbp-38h]

  v4 = 0.0;
  memset_0(v9, 0, 0x48uLL);
  v11 = -1;
  v5 = &v10;
  for ( i = 10LL; i; --i )
  {
    *(_DWORD *)v5 = -1082130432;
    v5 += 4;
  }
  v12 &= 0xFFFFFFF8;
  if ( !(unsigned int)CUADBLog::_LockedGetCountWithDefault(this, a2, 0, (struct CUACount *)v9) )
  {
    v7 = CUACount::_Calculate_r0((CUACount *)v9);
    return CUACount::_CalcWeightedAverage((CUACount *)v9, v7);
  }
  return v4;
}
