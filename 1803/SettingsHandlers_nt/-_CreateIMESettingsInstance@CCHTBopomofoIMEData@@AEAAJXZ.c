/*
 * XREFs of ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x180159A88
 * Callers:
 *     ?_Initialize@CCHTBopomofoIMEData@@EEAAJXZ @ 0x18015BDC0 (-_Initialize@CCHTBopomofoIMEData@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x180135E10 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@.c)
 *     ??$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV?$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z @ 0x180152838 (--$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV-$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::_CreateIMESettingsInstance(CCHTBopomofoIMEData *this)
{
  int LogicInstance; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CIMECommonLogic *v6; // [rsp+38h] [rbp+10h] BYREF

  LogicInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetLogicInstance(
                    (__int64)this,
                    (__int64 *)&v6);
  if ( LogicInstance < 0 )
  {
    v3 = 5655LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)LogicInstance);
    return (unsigned int)LogicInstance;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  LogicInstance = CIMECommonLogic::GetInterface<IConfigMgr>(v6, (__int64 *)this + 3);
  if ( LogicInstance < 0 )
  {
    v3 = 5657LL;
    goto LABEL_3;
  }
  LogicInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
                    *((_QWORD *)this + 3),
                    0LL);
  if ( LogicInstance < 0 )
  {
    v3 = 5658LL;
    goto LABEL_3;
  }
  LogicInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 3) + 72LL))(
                    *((_QWORD *)this + 3),
                    332LL,
                    2LL);
  if ( LogicInstance < 0 )
  {
    v3 = 5659LL;
    goto LABEL_3;
  }
  return 0LL;
}
