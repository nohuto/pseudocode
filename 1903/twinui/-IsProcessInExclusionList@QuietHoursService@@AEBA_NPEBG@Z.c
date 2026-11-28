/*
 * XREFs of ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z @ 0x18009BA48
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009B450 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x180067F0C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

char __fastcall QuietHoursService::IsProcessInExclusionList(QuietHoursService *this, const wchar_t *processFullPath)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  int StringOrdinal; // eax
  const wchar_t *v7; // rbp
  std::wstring *Myfirst; // rbx
  std::wstring *Mylast; // rsi
  const wchar_t *Ptr; // rdx
  wil::details::static_lazy<QuietHoursServiceTraceProvider> *v11; // rcx
  const wchar_t *v12; // rdx
  const _TlgProvider_t *v14; // r10
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+58h] [rbp-30h] BYREF

  if ( processFullPath )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( processFullPath[v4] );
    v5 = v4;
    if ( v4 && processFullPath[v5 - 1] == 92 )
      LODWORD(v4) = v4 - 1;
    StringOrdinal = FindStringOrdinal(0x800000u, processFullPath, v4, L"\\", 1, 1);
    if ( StringOrdinal == -1 )
      v7 = &processFullPath[v5];
    else
      v7 = &processFullPath[StringOrdinal + 1];
    Myfirst = this->_fullScreenExclusionList._Myfirst;
    Mylast = this->_fullScreenExclusionList._Mylast;
    while ( Myfirst != Mylast )
    {
      if ( Myfirst->_Myres < 8 )
        Ptr = (const wchar_t *)Myfirst;
      else
        Ptr = Myfirst->_Bx._Ptr;
      if ( !_wcsicmp(v7, Ptr)
        || (Myfirst->_Myres < 8 ? (v12 = (const wchar_t *)Myfirst) : (v12 = Myfirst->_Bx._Ptr),
            !_wcsicmp(processFullPath, v12)) )
      {
        if ( wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
               v11,
               lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
        {
          TlgCreateWsz(&pDesc, processFullPath);
          TlgWrite(v14, asc_180515E91, 0LL, 0LL, 3u, &pData);
        }
        return 1;
      }
      ++Myfirst;
    }
  }
  return 0;
}
