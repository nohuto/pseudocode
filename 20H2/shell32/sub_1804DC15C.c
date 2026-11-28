/*
 * XREFs of sub_1804DC15C @ 0x1804DC15C
 * Callers:
 *     sub_1804DC254 @ 0x1804DC254 (sub_1804DC254.c)
 *     sub_1804DC484 @ 0x1804DC484 (sub_1804DC484.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1804DC15C(IStream *a1, __int64 a2)
{
  HRESULT result; // eax
  __int64 v4; // r8
  _WORD pv[4]; // [rsp+20h] [rbp-18h] BYREF

  result = IStream_Read(a1, pv, 8u);
  v4 = 0LL;
  if ( result >= 0 )
  {
    do
    {
      *(_DWORD *)(a2 + 4 * v4) = (__int16)pv[v4];
      ++v4;
    }
    while ( v4 < 4 );
  }
  return result;
}
