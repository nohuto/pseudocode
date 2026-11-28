/*
 * XREFs of ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x18038678C
 * Callers:
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180382A30 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1803845D0 (-QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800A69A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1801ED128 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803868B0 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CNetFolderDataObj::_IsFileSystemDataObject(struct IDataObject *this)
{
  __int64 result; // rax
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx
  const struct IDNETRESOURCE *v3; // rax
  const void *v4; // rcx
  int v5; // ebx
  struct _IDA *v6; // [rsp+20h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v7; // [rsp+28h] [rbp-30h] BYREF

  result = SHGetItemArrayFromDataObj(this, &v7, (const struct _IDA **)&v6);
  if ( (int)result >= 0 )
  {
    v2 = 0LL;
    if ( v6 && v6->cidl )
      v2 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + v6[1].cidl);
    v3 = CNetFolder::_IsValidID(v2);
    if ( !v3 || *((char *)v3 + 2) >= 0 || (v5 = 1, *((_BYTE *)v3 + 3) != 1) )
      v5 = 0;
    ReleaseStgMediumHGLOBAL(v4, &v7);
    return v5 == 0 ? 0x80004005 : 0;
  }
  return result;
}
