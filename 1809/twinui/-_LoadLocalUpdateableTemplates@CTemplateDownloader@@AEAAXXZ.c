/*
 * XREFs of ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18019E480
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18019D928 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18019B0A4 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

void __fastcall CTemplateDownloader::_LoadLocalUpdateableTemplates(CTemplateDownloader *this)
{
  LSTATUS v2; // eax
  bool v3; // sf
  LSTATUS v4; // eax
  bool v5; // sf
  DWORD v6; // ebx
  int v7; // eax
  const unsigned __int16 *v8; // r8
  bool v9; // sf
  HKEY hKey; // [rsp+60h] [rbp-238h] BYREF
  DWORD cValues; // [rsp+68h] [rbp-230h] BYREF
  DWORD pcchValueName; // [rsp+6Ch] [rbp-22Ch] BYREF
  WCHAR pszValueName[264]; // [rsp+70h] [rbp-228h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch\\UpdateableLocalTemplates",
         0,
         0x20019u,
         &hKey);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    v4 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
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
        pcchValueName = 260;
        v7 = SHEnumValueW(hKey, v6, pszValueName, &pcchValueName, 0LL, 0LL, 0LL);
        v9 = v7 < 0;
        if ( v7 > 0 )
        {
          v7 = (unsigned __int16)v7 | 0x80070000;
          v9 = v7 < 0;
        }
        if ( !v9 )
          v7 = TemplateDownloadHelpers::AddTemplateToArray(
                 (CTemplateDownloader *)((char *)this + 48),
                 (struct CSimpleCaseInsensitiveOrdinalStringArray *)pszValueName,
                 v8);
        ++v6;
      }
      while ( v7 >= 0 );
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
