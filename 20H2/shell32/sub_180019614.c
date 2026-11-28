/*
 * XREFs of sub_180019614 @ 0x180019614
 * Callers:
 *     sub_1800195C4 @ 0x1800195C4 (sub_1800195C4.c)
 * Callees:
 *     sub_1800196D0 @ 0x1800196D0 (sub_1800196D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180019614(__int64 a1)
{
  double v3; // xmm0_8
  LOGFONTW pvParam; // [rsp+20h] [rbp-78h] BYREF

  if ( !*(_QWORD *)(a1 + 216) )
  {
    memset(&pvParam, 0, sizeof(pvParam));
    if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
    {
      v3 = sub_1800196D0(*(_QWORD *)(a1 + 104));
      pvParam.lfHeight = (int)((double)pvParam.lfHeight * v3);
      *(_QWORD *)(a1 + 216) = CreateFontIndirectW(&pvParam);
    }
  }
  return *(_QWORD *)(a1 + 216);
}
