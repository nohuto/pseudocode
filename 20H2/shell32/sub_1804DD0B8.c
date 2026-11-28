/*
 * XREFs of sub_1804DD0B8 @ 0x1804DD0B8
 * Callers:
 *     sub_1804DB4B0 @ 0x1804DB4B0 (sub_1804DB4B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804DA5F0 @ 0x1804DA5F0 (sub_1804DA5F0.c)
 *     sub_1804DA8F0 @ 0x1804DA8F0 (sub_1804DA8F0.c)
 */

HRESULT __fastcall sub_1804DD0B8(__int64 a1, IStream *a2)
{
  __int64 v2; // rdi
  HRESULT result; // eax
  DWORD pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 + 32;
  result = sub_1804DA8F0(a1 + 32, &pv);
  if ( result >= 0 )
  {
    result = IStream_Write(a2, &pv, 4u);
    if ( result >= 0 )
    {
      result = sub_1804DA5F0(v2, &pv);
      if ( result >= 0 )
        return IStream_Write(a2, &pv, 4u);
    }
  }
  return result;
}
