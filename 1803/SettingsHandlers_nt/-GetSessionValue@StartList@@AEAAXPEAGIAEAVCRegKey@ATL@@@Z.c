/*
 * XREFs of ?GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x180222968
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180223490 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18008CBD8 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x18022077C (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180220860 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x18022519C (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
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
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_9a13d2eb09543d2c5716fcd69ff3ce04_Traceguids, v7);
  v10 = 1024;
  v8 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)L"Configuration", a2, &v10);
  if ( v8 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Du, &WPP_9a13d2eb09543d2c5716fcd69ff3ce04_Traceguids, v8);
    *(_WORD *)a2 = 0;
  }
}
