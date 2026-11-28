/*
 * XREFs of ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x180288060
 * Callers:
 *     SHOpenPropSheetW @ 0x180288250 (SHOpenPropSheetW.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800284BC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800284FC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     SHGetFileInfoW @ 0x1800407FC (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall _SetPropertySheetIcon(struct IDataObject *a1, const WCHAR *a2, struct _PROPSHEETHEADERW_V2 *a3)
{
  unsigned int v5; // edi
  const void *v6; // rcx
  UINT v7; // r9d
  HICON hIcon; // rax
  struct _IDA *v10; // [rsp+30h] [rbp-308h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2F8h] BYREF
  struct tagSTGMEDIUM v12; // [rsp+300h] [rbp-38h] BYREF

  v5 = 0;
  if ( SHGetItemArrayFromDataObj(a1, &v12, &v10) >= 0 )
  {
    if ( v10->cidl == 1 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      SHGetFileInfoW(a2, 0, &psfi, v7, 0x328u);
      hIcon = psfi.hIcon;
      if ( !psfi.hIcon )
      {
LABEL_7:
        ReleaseStgMediumHGLOBAL(v6, &v12);
        return v5;
      }
      a3->dwFlags |= 2u;
      a3->hIcon = hIcon;
    }
    else
    {
      a3->dwFlags |= 4u;
      a3->hIcon = (HICON)133;
    }
    v5 = 1;
    goto LABEL_7;
  }
  return v5;
}
