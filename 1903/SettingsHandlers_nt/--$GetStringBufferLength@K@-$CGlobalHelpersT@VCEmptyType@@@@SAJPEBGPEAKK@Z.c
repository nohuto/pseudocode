/*
 * XREFs of ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18021E228
 * Callers:
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18021F0EC (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 * Callees:
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x1800EC2C8 (--$SafeCastNumber@_KK@@YAJ_KPEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180220A04 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned long>(
        const unsigned __int16 *a1,
        _DWORD *a2,
        int a3)
{
  int v4; // eax
  int v5; // ebx
  int v6; // ecx
  __int64 v7; // rdi
  int v9; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v9 = a3;
  v4 = StringCbLengthW(a1, (unsigned __int64)a2, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v10;
    if ( v10 + 2 < v10 )
    {
      v5 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      v7 = v10 + 2;
      v5 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 < 0 )
    {
      v6 = v5;
      goto LABEL_3;
    }
    v4 = SafeCastNumber<unsigned __int64,unsigned long>(v7, &v9);
    v5 = v4;
    if ( v4 >= 0 )
    {
      *a2 = v9;
      goto LABEL_11;
    }
  }
  v6 = v4;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
