/*
 * XREFs of sub_1800933AC @ 0x1800933AC
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1800946F8 @ 0x1800946F8 (sub_1800946F8.c)
 * Callees:
 *     sub_180030C84 @ 0x180030C84 (sub_180030C84.c)
 *     sub_180030D00 @ 0x180030D00 (sub_180030D00.c)
 *     sub_18009345C @ 0x18009345C (sub_18009345C.c)
 *     sub_180093494 @ 0x180093494 (sub_180093494.c)
 *     sub_180093540 @ 0x180093540 (sub_180093540.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804C209C @ 0x1804C209C (sub_1804C209C.c)
 */

void __fastcall sub_1800933AC(__int64 a1)
{
  _BYTE *v2; // rcx
  unsigned int v3[4]; // [rsp+20h] [rbp-448h] BYREF
  _BYTE pvData[528]; // [rsp+30h] [rbp-438h] BYREF
  _BYTE pvParam[528]; // [rsp+240h] [rbp-228h] BYREF

  if ( *(_BYTE *)(a1 + 685) )
  {
    if ( (unsigned int)sub_180030C84((int *)v3) )
      sub_1804C209C(v3[0]);
    if ( sub_180030D00(pvData) )
    {
      v2 = pvData;
    }
    else if ( (unsigned int)sub_180093540() || (int)sub_180093494(pvParam) < 0 )
    {
      v2 = 0LL;
    }
    else
    {
      v2 = pvParam;
    }
    ++*(_DWORD *)(a1 + 680);
    if ( (int)sub_18009345C(v2, 0) < 0 )
      --*(_DWORD *)(a1 + 680);
  }
}
