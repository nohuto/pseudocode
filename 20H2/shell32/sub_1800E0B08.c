/*
 * XREFs of sub_1800E0B08 @ 0x1800E0B08
 * Callers:
 *     sub_1800DF6F8 @ 0x1800DF6F8 (sub_1800DF6F8.c)
 *     sub_1800DF774 @ 0x1800DF774 (sub_1800DF774.c)
 *     sub_1800E0968 @ 0x1800E0968 (sub_1800E0968.c)
 *     sub_1803B7EA0 @ 0x1803B7EA0 (sub_1803B7EA0.c)
 *     sub_1803B8738 @ 0x1803B8738 (sub_1803B8738.c)
 *     sub_1803B8B24 @ 0x1803B8B24 (sub_1803B8B24.c)
 * Callees:
 *     sub_1800E0C84 @ 0x1800E0C84 (sub_1800E0C84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803B8E10 @ 0x1803B8E10 (sub_1803B8E10.c)
 */

__int64 __fastcall sub_1800E0B08(__int64 a1, int a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  int v9; // ebp
  _BYTE v11[272]; // [rsp+30h] [rbp-458h] BYREF
  _BYTE v12[272]; // [rsp+140h] [rbp-348h] BYREF
  _BYTE v13[512]; // [rsp+250h] [rbp-238h] BYREF

  v9 = a1;
  if ( !a5
    && (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_365(a1, v12, 260LL)
    && (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_365(a3, v11, 260LL)
    && (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_365(a4, v13, 512LL) )
  {
    return sub_1803B8E10((unsigned int)v12, a2, (unsigned int)v11, (unsigned int)v13, a6);
  }
  else
  {
    return sub_1800E0C84(v9, a2, a3, a4, a5, a6);
  }
}
