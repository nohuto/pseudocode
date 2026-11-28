/*
 * XREFs of ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801FFED0
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x1801FF4C0 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18007D1A0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801FCE40 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

void __fastcall CTemplateDownloader::_LoadLocalUpdateableTemplates(CTemplateDownloader *this)
{
  LSTATUS v2; // eax
  bool v3; // sf
  LSTATUS v4; // eax
  bool v5; // sf
  DWORD v6; // ebx
  int v7; // eax
  bool v8; // sf
  CAutoHandle<HKEY__ *> shkey; // [rsp+60h] [rbp-238h] BYREF
  unsigned int cValues; // [rsp+68h] [rbp-230h] BYREF
  unsigned int cchAppId; // [rsp+6Ch] [rbp-22Ch] BYREF
  wchar_t szValue[264]; // [rsp+70h] [rbp-228h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shkey);
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch\\UpdateableLocalTemplates",
         0,
         0x20019u,
         &shkey._obj);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    v4 = RegQueryInfoKeyW(shkey._obj, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= cValues )
          break;
        cchAppId = 260;
        v7 = SHEnumValueW(shkey._obj, v6, szValue, &cchAppId, 0LL, 0LL, 0LL);
        v8 = v7 < 0;
        if ( v7 > 0 )
        {
          v7 = (unsigned __int16)v7 | 0x80070000;
          v8 = v7 < 0;
        }
        if ( !v8 )
          v7 = TemplateDownloadHelpers::AddTemplateToArray(&this->_sprgUpdateableLocalTemplates, szValue);
        ++v6;
      }
      while ( v7 >= 0 );
    }
  }
  CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shkey);
}
