/*
 * XREFs of ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x1803B3890
 * Callers:
 *     ?DelString@CFTAssocInfo@@UEAAJK@Z @ 0x18040CC00 (-DelString@CFTAssocInfo@@UEAAJK@Z.c)
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x18040DE50 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z @ 0x18040F1E4 (-_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x1803B3B84 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 */

_BOOL8 __fastcall CRegSupport::RSDeleteValue(CRegSupport *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  BOOL v5; // ebx
  HKEY SubKey; // rax
  HKEY v7; // rsi

  v5 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  v7 = SubKey;
  if ( SubKey )
  {
    v5 = RegDeleteValueW(SubKey, a3) == 0;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v7);
  }
  return v5;
}
