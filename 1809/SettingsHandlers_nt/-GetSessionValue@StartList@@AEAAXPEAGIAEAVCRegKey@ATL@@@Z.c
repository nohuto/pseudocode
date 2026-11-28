/*
 * XREFs of ?GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1802254F8
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180226028 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180091D1C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180223194 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223284 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x180227E14 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 */

void __fastcall StartList::GetSessionValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4)
{
  LPCWSTR *v6; // rax
  int v7; // edi
  LSTATUS v8; // eax
  StartList *v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v9 = this;
  *(_WORD *)a2 = 0;
  v6 = (LPCWSTR *)CATUtils::SessionKeyString(&v9);
  v7 = ATL::CRegKey::Open(a4, HKEY_LOCAL_MACHINE, *v6, 0x2001Fu);
  ATL::CStringData::Release((StartList *)((char *)v9 - 24));
  if ( v7 && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids, v7);
  v10 = 1024;
  v8 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)L"Configuration", a2, &v10);
  if ( v8 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Du, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids, v8);
    *(_WORD *)a2 = 0;
  }
}
