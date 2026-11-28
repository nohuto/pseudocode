/*
 * XREFs of ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801F95A4
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801F8A74 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x18008C1A0 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     ??1CRegKey@ATL@@QEAA@XZ @ 0x1800A9C2C (--1CRegKey@ATL@@QEAA@XZ.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801F92FC (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x1801F966C (-OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z @ 0x1801F97A4 (-OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SettingsCopier::InteractiveDesktopCopy(SettingsCopier *this)
{
  unsigned int v2; // edx
  unsigned int v3; // ebx
  SettingsCopier *v5; // rcx
  unsigned int v6; // r8d
  HKEY v7[3]; // [rsp+28h] [rbp-38h] BYREF
  HKEY v8[4]; // [rsp+40h] [rbp-20h] BYREF

  v3 = 0;
  if ( !(unsigned int)CATUtils::IsInteractiveUser() )
    return 2147500037LL;
  memset(v8, 0, 24);
  if ( (int)SettingsCopier::OpenUserConfigKey((struct ATL::CRegKey *)v8, v2) >= 0 )
  {
    memset(v7, 0, sizeof(v7));
    if ( SettingsCopier::OpenSessionKey(v5, (struct ATL::CRegKey *)v7, v6) < 0
      || (int)SettingsCopier::CopyATSettings(this, v8, v7) < 0 )
    {
      v3 = -2147467259;
    }
    ATL::CRegKey::~CRegKey((ATL::CRegKey *)v7);
  }
  else
  {
    v3 = -2147467259;
  }
  ATL::CRegKey::~CRegKey((ATL::CRegKey *)v8);
  return v3;
}
