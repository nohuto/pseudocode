/*
 * XREFs of ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801E4018
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E2D9C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180011398 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     WPP_SF_D @ 0x1801CF100 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x1801CF144 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801CF33C (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801DF9C0 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801DFA00 (--1_Trace@@QEAA@XZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801E4558 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1801E8550 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StartList::SaveSessionKey(StartList *this, const unsigned __int16 *a2, int *a3)
{
  LPCWSTR *v4; // rax
  LSTATUS v5; // ebx
  _QWORD *v6; // rdx
  const WCHAR **v7; // rax
  unsigned __int16 *v8; // r9
  int v9; // edi
  __int64 v10; // r8
  volatile signed __int32 *v11; // rdx
  const WCHAR **v12; // rax
  char v13; // bl
  __int64 v14; // rcx
  LSTATUS v15; // eax
  BYTE *v16; // rbx
  __int64 v17; // rax
  LSTATUS v18; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-49h]
  struct _SECURITY_ATTRIBUTES *v20; // [rsp+30h] [rbp-39h]
  HKEY v21; // [rsp+40h] [rbp-29h] BYREF
  __int64 v22; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v24[2]; // [rsp+58h] [rbp-11h] BYREF
  const WCHAR *v25[2]; // [rsp+68h] [rbp-1h] BYREF
  HKEY hKey[9]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v27; // [rsp+E0h] [rbp+77h] BYREF
  BYTE *lpData; // [rsp+E8h] [rbp+7Fh] BYREF

  v24[1] = -2LL;
  v25[0] = 0LL;
  v25[1] = (const WCHAR *)L"StartList::SaveSessionKey";
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    _Trace::_Trace((_Trace *)v25, a2, a3);
  memset(hKey, 0, 24);
  v4 = (LPCWSTR *)CATUtils::SessionKeyString(&v22);
  v21 = 0LL;
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, *v4, 0, 0x20006u, &v21);
  if ( !v5 )
  {
    v5 = 0;
    hKey[0] = v21;
  }
  v6 = (_QWORD *)(v22 - 24);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v22 - 24 + 16)) <= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  if ( !v5 )
    goto LABEL_17;
  v7 = (const WCHAR **)CATUtils::SessionKeyString(&v23);
  v9 = ATL::CRegKey::Create(hKey, HKEY_LOCAL_MACHINE, *v7, v8, 1u, 3u, v20, &v27);
  v11 = (volatile signed __int32 *)(v23 - 24);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v23 - 24 + 16)) <= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 8LL))(*(_QWORD *)v11);
  if ( v9 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
    {
      v13 = 0;
    }
    else
    {
      v12 = (const WCHAR **)CATUtils::SessionKeyString(v24);
      v13 = 1;
      LODWORD(phkResult) = v9;
      WPP_SF_Sd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x19u,
        &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids,
        *v12,
        phkResult);
    }
    if ( (v13 & 1) == 0 )
      goto LABEL_37;
    v11 = (volatile signed __int32 *)(v24[0] - 24LL);
  }
  else
  {
LABEL_17:
    lpData = (BYTE *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
    StartList::BuildConfigString(&lpData, (char *)this + 96);
    if ( !lpData )
      goto LABEL_40;
    v14 = -1LL;
    do
      ++v14;
    while ( *(_WORD *)&lpData[2 * v14] );
    v15 = RegSetValueExW(hKey[0], L"SecureConfiguration", 0, 1u, lpData, 2 * v14 + 2);
    if ( v15
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids, v15);
    }
    StartList::BuildConfigString(&lpData, (char *)this + 48);
    v16 = lpData;
    if ( !lpData )
LABEL_40:
      ATL::AtlThrowImpl(-2147467259);
    v17 = -1LL;
    do
      ++v17;
    while ( *(_WORD *)&lpData[2 * v17] );
    v18 = RegSetValueExW(hKey[0], StartList::_configuration, 0, 1u, lpData, 2 * v17 + 2);
    if ( v18 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Bu, &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids, v18);
    }
    else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    {
      WPP_SF_S(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x1Cu,
        &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids,
        (const WCHAR *)v16);
    }
    v11 = (volatile signed __int32 *)(v16 - 24);
  }
  if ( _InterlockedDecrement(v11 + 4) <= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 8LL))(*(_QWORD *)v11);
LABEL_37:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  _Trace::~_Trace(v25, (__int64)v11, v10);
}
