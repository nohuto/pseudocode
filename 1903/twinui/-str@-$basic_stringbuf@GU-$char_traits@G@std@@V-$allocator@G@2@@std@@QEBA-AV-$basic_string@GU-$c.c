/*
 * XREFs of ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18021FF10
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218B50 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x18021BB90 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x180290B24 (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180215D18 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 */

std::wstring *__fastcall std::basic_stringbuf<unsigned short>::str(
        std::basic_stringbuf<unsigned short> *this,
        std::wstring *result)
{
  wchar_t **IPnext; // rax
  wchar_t *Seekhigh; // r8
  wchar_t **IPfirst; // rax
  __int64 v6; // r8
  wchar_t *v7; // rdx
  wchar_t *v8; // r9
  std::wstring _Nul; // [rsp+28h] [rbp-30h] BYREF

  if ( (this->_Mystate & 2) != 0 || (IPnext = this->_IPnext, !*IPnext) )
  {
    if ( (this->_Mystate & 4) != 0 || (v8 = *this->_IGnext) == 0LL )
    {
      _Nul._Myres = 7LL;
      _Nul._Mysize = 0LL;
      _Nul._Bx._Buf[0] = 0;
      goto LABEL_11;
    }
    v7 = *this->_IGfirst;
    v6 = (__int64)v8 + 2LL * *this->_IGcount - (_QWORD)v7;
  }
  else
  {
    Seekhigh = this->_Seekhigh;
    if ( Seekhigh < *IPnext )
      Seekhigh = *IPnext;
    IPfirst = this->_IPfirst;
    v6 = (char *)Seekhigh - (char *)*IPfirst;
    v7 = *IPfirst;
  }
  std::wstring::wstring(&_Nul, v7, v6 >> 1);
LABEL_11:
  std::wstring::wstring(result, &_Nul);
  std::wstring::_Tidy(&_Nul, 1, 0LL);
  return result;
}
