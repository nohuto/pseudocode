/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180061C94
 * Callers:
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x180061EA0 (-IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z.c)
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1800DAA24 (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x1803FF7D0 (-EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1803FF8F0 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FFA10 (-GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1803FFB70 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x1804000E0 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1804001D0 (-PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x1804007DC (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 * Callees:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180063294 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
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
      v5 = EnsureRecycleBinLocation(*((const unsigned __int16 **)this + 5));
      *((_DWORD *)this + 32) = 1;
      v3 = v5;
      LOBYTE(v1) = v5 >= 0;
      *((_DWORD *)this + 33) = v1;
    }
  }
  return v3;
}
