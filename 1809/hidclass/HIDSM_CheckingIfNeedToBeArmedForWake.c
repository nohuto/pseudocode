/*
 * XREFs of HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C000AA40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdd @ 0x1C000A94C (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HIDSM_CheckingIfNeedToBeArmedForWake(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_DWORD *)(v1 + 272);
  if ( v2 > 1 && (*(_DWORD *)(v1 + 1692) & 2) != 0 )
  {
    result = 2017LL;
  }
  else
  {
    v2 = 4;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 600),
      4,
      9,
      19,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
      *(_QWORD *)v1,
      *(_DWORD *)(v1 + 268),
      *(_DWORD *)(v1 + 272));
    result = 2001LL;
  }
  *(_DWORD *)(v1 + 1776) = v2;
  return result;
}
