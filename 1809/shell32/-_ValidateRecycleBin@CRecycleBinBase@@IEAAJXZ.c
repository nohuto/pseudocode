/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18004EC2C
 * Callers:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x18004D818 (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x18004EBA0 (-IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1800C01D0 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x18046ED00 (-EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x18046EE30 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046EF60 (-GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x18046F490 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x18046F590 (-PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x18046FBD8 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 * Callees:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x18004EC94 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinBase::_ValidateRecycleBin(CRecycleBinBase *this)
{
  int v1; // edi
  unsigned int v3; // edx
  signed int v5; // eax

  v1 = 0;
  v3 = -2147467259;
  if ( *((_DWORD *)this + 14) )
  {
    if ( *((_DWORD *)this + 32) )
    {
      return *((_DWORD *)this + 33) == 0 ? 0x80004005 : 0;
    }
    else
    {
      v5 = EnsureRecycleBinLocation(*((LPCWSTR *)this + 5));
      *((_DWORD *)this + 32) = 1;
      v3 = v5;
      LOBYTE(v1) = v5 >= 0;
      *((_DWORD *)this + 33) = v1;
    }
  }
  return v3;
}
