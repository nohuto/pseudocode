/*
 * XREFs of ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x180280EB8
 * Callers:
 *     SHOpenPropSheetW @ 0x1802810A0 (SHOpenPropSheetW.c)
 * Callees:
 *     SHGetFileInfoW @ 0x180052C4C (SHGetFileInfoW.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800A69A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1801ED128 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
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
  if ( (int)SHGetItemArrayFromDataObj(a1, &v12, (const struct _IDA **)&v10) >= 0 )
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
