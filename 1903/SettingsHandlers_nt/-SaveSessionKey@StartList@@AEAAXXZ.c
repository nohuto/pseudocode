/*
 * XREFs of ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801F8328
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801F8A74 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180017904 (--1-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??1CRegKey@ATL@@QEAA@XZ @ 0x1800A9C2C (--1CRegKey@ATL@@QEAA@XZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800AABA8 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800ABA5C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x1800AD44C (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_D @ 0x1801E3E8C (WPP_SF_D.c)
 *     WPP_SF_S @ 0x1801E3ECC (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801E40A8 (WPP_SF_Sd.c)
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x1801F41B0 (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F4294 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801F433C (--1_Trace@@QEAA@XZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F6F3C (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1801F98F4 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StartList::SaveSessionKey(StartList *this)
{
  char v2; // di
  LPCWSTR *v3; // rax
  int v4; // ebx
  LPCWSTR *v5; // rax
  unsigned __int16 *v6; // r9
  int v7; // esi
  const HSTRING__ **v8; // rax
  unsigned __int16 **v9; // rcx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  __int64 v12; // rdx
  int v13; // r8d
  __int64 v14; // [rsp+20h] [rbp-50h]
  HKEY v15; // [rsp+30h] [rbp-40h]
  _BYTE v16[16]; // [rsp+48h] [rbp-28h] BYREF
  HKEY v17[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int16 *v18; // [rsp+98h] [rbp+28h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+30h] BYREF

  v2 = 0;
  LODWORD(v18) = 0;
  _Trace::_Trace((_Trace *)v16, (const HSTRING__ *)L"StartList::SaveSessionKey", 0LL);
  memset(v17, 0, sizeof(v17));
  v3 = (LPCWSTR *)CATUtils::SessionKeyString(&v18);
  v4 = ATL::CRegKey::Open(v17, HKEY_LOCAL_MACHINE, *v3, 0x20006u);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v18);
  if ( !v4
    || (v5 = (LPCWSTR *)CATUtils::SessionKeyString(&v19),
        v7 = ATL::CRegKey::Create(v17, HKEY_LOCAL_MACHINE, *v5, v6, 1u, 3u, v15, (unsigned int *)&v18),
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v19),
        !v7) )
  {
    ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v18, (__int64)&ATL::g_strmgr);
    StartList::BuildConfigString((const void **)&v18, (_QWORD **)this + 12);
    v10 = ATL::CRegKey::SetStringValue(v17, (const WCHAR *)L"SecureConfiguration", (const BYTE *)v18);
    if ( v10
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, &WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids, v10);
    }
    StartList::BuildConfigString((const void **)&v18, (_QWORD **)this + 6);
    v11 = ATL::CRegKey::SetStringValue(v17, (const WCHAR *)StartList::_configuration, (const BYTE *)v18);
    if ( v11 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Bu, &WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids, v11);
    }
    else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    {
      WPP_SF_S(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x1Cu,
        &WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids,
        (const HSTRING__ *)v18);
    }
    v9 = &v18;
    goto LABEL_20;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    v8 = (const HSTRING__ **)CATUtils::SessionKeyString(&v19);
    v2 = 1;
    LODWORD(v18) = 1;
    LODWORD(v14) = v7;
    WPP_SF_Sd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x19u, &WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids, *v8, v14);
  }
  if ( (v2 & 1) != 0 )
  {
    v9 = (unsigned __int16 **)&v19;
LABEL_20:
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v9);
  }
  ATL::CRegKey::~CRegKey((ATL::CRegKey *)v17);
  _Trace::~_Trace((_Trace *)v16, v12, v13);
}
