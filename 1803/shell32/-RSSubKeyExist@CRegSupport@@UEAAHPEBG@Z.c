/*
 * XREFs of ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1803B3A10
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1803FEABC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1803FED60 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18040CE10 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 *     ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z @ 0x18040EFD4 (-_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x1803B3B84 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 */

__int64 __fastcall CRegSupport::RSSubKeyExist(CRegSupport *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  HKEY SubKey; // rcx

  v3 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  if ( SubKey )
  {
    v3 = 1;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, SubKey);
  }
  return v3;
}
