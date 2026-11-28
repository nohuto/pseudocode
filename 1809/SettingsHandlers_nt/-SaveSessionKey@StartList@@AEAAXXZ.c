/*
 * XREFs of ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180226690
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180226F24 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180090E00 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180090E68 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180091D1C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18009371C (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x180211638 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x180211814 (WPP_SF_Sd.c)
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x180221FEC (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1802220AC (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180222168 (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223284 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180224CB0 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x180227E14 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StartList::SaveSessionKey(StartList *this)
{
  char v2; // di
  LPCWSTR *v3; // rax
  int v4; // esi
  LPCWSTR *v5; // rax
  unsigned __int16 *v6; // r9
  int v7; // ebx
  const HSTRING__ **v8; // rax
  ATL::CStringData *v9; // rcx
  unsigned __int16 *v10; // rbx
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // [rsp+20h] [rbp-50h]
  HKEY v14; // [rsp+30h] [rbp-40h]
  _BYTE v15[16]; // [rsp+48h] [rbp-28h] BYREF
  HKEY v16[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int16 *v17; // [rsp+98h] [rbp+28h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+30h] BYREF

  v2 = 0;
  LODWORD(v17) = 0;
  _Trace::_Trace((_Trace *)v15, (const HSTRING__ *)L"StartList::SaveSessionKey", 0LL);
  memset(v16, 0, sizeof(v16));
  v3 = (LPCWSTR *)CATUtils::SessionKeyString(&v17);
  v4 = ATL::CRegKey::Open(v16, HKEY_LOCAL_MACHINE, *v3, 0x20006u);
  ATL::CStringData::Release((ATL::CStringData *)(v17 - 12));
  if ( !v4
    || (v5 = (LPCWSTR *)CATUtils::SessionKeyString(&v18),
        v7 = ATL::CRegKey::Create(v16, HKEY_LOCAL_MACHINE, *v5, v6, 1u, 3u, v14, (unsigned int *)&v17),
        ATL::CStringData::Release((ATL::CStringData *)(v18 - 24)),
        !v7) )
  {
    ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v17, (__int64)&ATL::g_strmgr);
    StartList::BuildConfigString((const void **)&v17, (_QWORD *)this + 6);
    v10 = v17;
    ATL::CRegKey::SetStringValue(v16, (const WCHAR *)StartList::_configuration, (const BYTE *)v17);
    if ( v4 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids, v4);
    }
    else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    {
      WPP_SF_S(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x18u,
        &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids,
        (const HSTRING__ *)v10);
    }
    v9 = (ATL::CStringData *)(v10 - 12);
    goto LABEL_16;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    v8 = (const HSTRING__ **)CATUtils::SessionKeyString(&v18);
    v2 = 1;
    LODWORD(v17) = 1;
    LODWORD(v13) = v7;
    WPP_SF_Sd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x16u, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids, *v8, v13);
  }
  if ( (v2 & 1) != 0 )
  {
    v9 = (ATL::CStringData *)(v18 - 24);
LABEL_16:
    ATL::CStringData::Release(v9);
  }
  ATL::CRegKey::Close(v16);
  _Trace::~_Trace((_Trace *)v15, v11, v12);
}
