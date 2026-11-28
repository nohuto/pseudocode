/*
 * XREFs of ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180297880
 * Callers:
 *     ?QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180320F20 (-QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180458720 (-QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1802322D0 (-QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180296CA8 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1802971F0 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z @ 0x180297428 (-HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x180297A64 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 */

__int64 __fastcall CFSIDLData::QueryGetData(CFSIDLData *this, struct tagFORMATETC *a2)
{
  CLIPFORMAT cfFormat; // ax
  __int64 result; // rax
  bool v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (a2->tymed & 1) != 0 )
  {
    cfFormat = a2->cfFormat;
    if ( a2->cfFormat == 15 || cfFormat == word_1806D54B2 || cfFormat == word_1806D54C8 )
    {
      result = 0LL;
      goto LABEL_18;
    }
    if ( cfFormat == word_1806D54F6 )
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
    if ( cfFormat == word_1806D54B4 )
    {
      result = CFSIDLData::GetNetResourceArray((struct IDataObject *)this, 0LL);
      goto LABEL_18;
    }
    if ( cfFormat == word_1806D54CA )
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
  if ( (a2->tymed & 4) == 0 || a2->cfFormat != word_1806D54B6 )
    return CIDLDataObj::QueryGetData(this, a2);
  result = CFSIDLData::HasFolder(this, 0LL, &v6);
  if ( (int)result >= 0 )
    return v6;
  return result;
}
