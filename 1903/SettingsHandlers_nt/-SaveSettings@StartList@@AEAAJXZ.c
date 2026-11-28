/*
 * XREFs of ?SaveSettings@StartList@@AEAAJXZ @ 0x1801F85B8
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801F6C1C (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801F8268 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 * Callees:
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x18008AA74 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?IsDesktopOOBERunning@CATUtils@@SA_N_N@Z @ 0x18008BFE8 (-IsDesktopOOBERunning@CATUtils@@SA_N_N@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x18008C1A0 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x1801F41B0 (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F4294 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801F433C (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1801F5448 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F6F3C (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall StartList::SaveSettings(StartList *this)
{
  char IsDesktopOOBERunning; // si
  __int64 v3; // rdx
  int IsInteractiveUser; // ebp
  int v5; // r8d
  const WCHAR *v6; // rdx
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rbx
  unsigned int v9; // ebx
  _BYTE v11[48]; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v13; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0;
  _Trace::_Trace((_Trace *)v11, (const HSTRING__ *)L"StartList::SaveSettings", (int *)&v12);
  IsDesktopOOBERunning = CATUtils::IsDesktopOOBERunning(1);
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  if ( IsDesktopOOBERunning )
  {
    ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v13, (__int64)&ATL::g_strmgr);
    StartList::BuildConfigString((const void **)&v13, (_QWORD **)this + 18);
    v6 = StartList::_accessibilityKeyString;
    if ( !IsInteractiveUser )
      v6 = StartList::_oobeAccessibilityKeyString;
    v7 = v13;
    anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
      (HKEY)(-(__int64)(IsInteractiveUser != 0) - 2147483646),
      v6,
      StartList::_settingConfiguration,
      v13);
    ATL::CStringData::Release((ATL::CStringData *)(v7 - 12));
  }
  if ( IsInteractiveUser )
  {
    ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v13, (__int64)&ATL::g_strmgr);
    if ( IsDesktopOOBERunning )
      this = (StartList *)((char *)this + 48);
    StartList::BuildConfigString((const void **)&v13, (_QWORD **)this);
    v8 = v13;
    anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
      HKEY_CURRENT_USER,
      StartList::_accessibilityKeyString,
      StartList::_configuration,
      v13);
    ATL::CStringData::Release((ATL::CStringData *)(v8 - 12));
  }
  v9 = v12;
  _Trace::~_Trace((_Trace *)v11, v3, v5);
  return v9;
}
