/*
 * XREFs of ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18026A1C0
 * Callers:
 *     ?QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1802EF730 (-QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180435B40 (-QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18020E6C0 (-QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180269620 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180269B40 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z @ 0x180269D78 (-HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x18026A394 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 */

__int64 __fastcall CFSIDLData::QueryGetData(CFSIDLData *this, struct tagFORMATETC *a2)
{
  CLIPFORMAT cfFormat; // ax
  __int64 result; // rax
  bool v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (a2->tymed & 1) != 0 )
  {
    cfFormat = a2->cfFormat;
    if ( a2->cfFormat == 15 || cfFormat == word_18067B4E2 || cfFormat == word_18067B4F8 )
    {
      result = 0LL;
      goto LABEL_18;
    }
    if ( cfFormat == word_18067B526 )
    {
      if ( (unsigned int)EdpGetIsManaged(this) )
      {
        CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(this);
        return 0LL;
      }
      goto LABEL_19;
    }
    if ( cfFormat == g_cfFileAttributes )
    {
      result = CFSIDLData::GetFileAttributesW((struct IDataObject *)this, 0LL);
      goto LABEL_18;
    }
    if ( cfFormat == word_18067B4E4 )
    {
      result = CFSIDLData::GetNetResourceArray((struct IDataObject *)this, 0LL);
      goto LABEL_18;
    }
    if ( cfFormat == word_18067B4FA )
    {
      result = CFSIDLData::HasFolder(this, 0LL, &v6);
      if ( (int)result >= 0 )
      {
        if ( !v6 )
          return 0LL;
        goto LABEL_19;
      }
LABEL_18:
      if ( (_DWORD)result != 1 )
        return result;
    }
  }
LABEL_19:
  if ( (a2->tymed & 4) == 0 || a2->cfFormat != word_18067B4E6 )
    return CIDLDataObj::QueryGetData(this, a2);
  result = CFSIDLData::HasFolder(this, 0LL, &v6);
  if ( (int)result >= 0 )
    return v6;
  return result;
}
