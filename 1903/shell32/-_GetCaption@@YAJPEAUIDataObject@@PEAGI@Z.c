/*
 * XREFs of ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180287F50
 * Callers:
 *     SHOpenPropSheetW @ 0x180288250 (SHOpenPropSheetW.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800284BC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800284FC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     SHGetNameFromIDList @ 0x180038770 (SHGetNameFromIDList.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x1801EDFE4 (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 */

__int64 __fastcall _GetCaption(struct IDataObject *a1, unsigned __int16 *a2)
{
  int v3; // ebx
  PWSTR v4; // rbp
  struct _ITEMIDLIST_ABSOLUTE *v5; // rax
  const void *v6; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v7; // rdi
  PWSTR ppszName; // [rsp+20h] [rbp-98h] BYREF
  struct tagSTGMEDIUM v10; // [rsp+28h] [rbp-90h] BYREF
  WCHAR Buffer[40]; // [rsp+40h] [rbp-78h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( SHGetItemArrayFromDataObj(a1, &v10, (struct _IDA **)&ppszName) >= 0 )
  {
    v4 = ppszName;
    v5 = IDA_ILClone((const struct _IDA *)ppszName, 0);
    v7 = v5;
    if ( v5 )
    {
      if ( SHGetNameFromIDList((LPCITEMIDLIST)v5, SIGDN_NORMALDISPLAY, &ppszName) >= 0 )
      {
        LOBYTE(v3) = *(_DWORD *)v4 != 1;
        LoadStringW(g_hinst, v3 + 8712, Buffer, 40);
        StringCchPrintfW(a2, 128LL, Buffer, ppszName);
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(v7);
    }
    ReleaseStgMediumHGLOBAL(v6, &v10);
  }
  return *a2 == 0 ? 0x80004005 : 0;
}
