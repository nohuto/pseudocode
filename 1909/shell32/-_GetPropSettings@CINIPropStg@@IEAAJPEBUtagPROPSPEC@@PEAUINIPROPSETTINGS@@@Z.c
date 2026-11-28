/*
 * XREFs of ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x1803861AC
 * Callers:
 *     ?DeleteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@@Z @ 0x180384EB0 (-DeleteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@@Z.c)
 *     ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x1803862B0 (-_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@AEBUtagPROPVARIANT@@@Z @ 0x18038649C (-_WriteProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@AEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z @ 0x180385750 (-ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z.c)
 */

__int64 __fastcall CINIPropStg::_GetPropSettings(
        CINIPropStg *this,
        const struct tagPROPSPEC *a2,
        struct INIPROPSETTINGS *a3)
{
  __int64 result; // rax
  WCHAR SubKey[16]; // [rsp+20h] [rbp-48h] BYREF

  memset_0(a3, 0, 0x192uLL);
  if ( a2->ulKind )
  {
    if ( a2->propid - 2 > 0x7FFFFFFD )
    {
      return 1LL;
    }
    else if ( !*((_QWORD *)this + 18)
           || (int)StringCchPrintfW(SubKey, 15LL, L"%d") < 0
           || (result = ReadIniPropSettingsFromReg(*((HKEY *)this + 18), SubKey, a3), (int)result < 0) )
    {
      result = StringCchCopyW((char *)a3, 100LL, (char *)this + 56);
      if ( (int)result >= 0 )
        return StringCchPrintfW((unsigned __int16 *)a3 + 100, 100LL, L"Prop%d", a2->propid);
    }
  }
  else
  {
    result = StringCchCopyW((char *)a3, 100LL, (char *)this + 56);
    if ( (int)result >= 0 )
      return StringCchCopyW((char *)a3 + 200, 100LL, (char *)a2->lpwstr);
  }
  return result;
}
