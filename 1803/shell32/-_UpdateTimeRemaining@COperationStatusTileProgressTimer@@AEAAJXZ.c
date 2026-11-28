/*
 * XREFs of ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x180285C90
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802774A0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A892C (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     s_ShouldUpdate @ 0x180286BE8 (s_ShouldUpdate.c)
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x180339E64 (-GetTimeRemainingText@@YAJ_KPEAGI@Z.c)
 *     ?ShouldUpdateEstimates@@YAH_K000@Z @ 0x18033AC0C (-ShouldUpdateEstimates@@YAH_K000@Z.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_UpdateTimeRemaining(COperationStatusTileProgressTimer *this)
{
  int TimeRemainingText; // edi
  int updated; // eax
  unsigned __int64 v4; // rcx
  signed int Error; // eax
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-228h] BYREF

  TimeRemainingText = -2147467259;
  if ( *((_BYTE *)this + 152) )
    return (unsigned int)TimeRemainingText;
  updated = ShouldUpdateEstimates(
              *((_QWORD *)this + 3),
              *((_QWORD *)this + 6),
              *((_QWORD *)this + 2),
              *((_QWORD *)this + 13));
  if ( !(unsigned __int8)s_ShouldUpdate(300000LL, updated != 0, *((_QWORD *)this + 5), (char *)this + 40)
    && *((_QWORD *)this + 13) > 0x1388uLL )
  {
    return (unsigned int)TimeRemainingText;
  }
  v4 = *((_QWORD *)this + 13);
  if ( v4 > 0x5265C00 )
  {
    if ( LoadStringW(g_hinst, 0x80AEu, (LPWSTR)this + 80, 260) )
    {
      TimeRemainingText = 0;
      goto LABEL_11;
    }
    Error = ResultFromKnownLastError();
  }
  else
  {
    v7[0] = 0;
    TimeRemainingText = GetTimeRemainingText(v4, v7, 0x104u);
    if ( TimeRemainingText < 0 )
      goto LABEL_11;
    Error = _FormatMessageFromId(0x8083u, (LPWSTR)this + 80, 0x104u, v7);
  }
  TimeRemainingText = Error;
LABEL_11:
  if ( TimeRemainingText >= 0 && !*((_BYTE *)this + 158) )
    TimeRemainingText = DirectUI::Element::SetContentString(
                          *(DirectUI::Element **)this,
                          (const unsigned __int16 *)this + 80);
  *((_QWORD *)this + 2) = *((_QWORD *)this + 13);
  *((_QWORD *)this + 3) = *((_QWORD *)this + 6);
  return (unsigned int)TimeRemainingText;
}
