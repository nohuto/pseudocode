/*
 * XREFs of ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1803803FC
 * Callers:
 *     ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z @ 0x180074AD0 (-GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1800DB9DC (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x180380578 (-_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::_GetPerFolderTypeIdPersistStream(
        IUnknown **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  signed int PerLayoutPersistStream; // ebx
  __int64 v11; // rax
  struct IStream *v12; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v15; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v16[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSubkey[264]; // [rsp+A0h] [rbp-60h] BYREF

  PerLayoutPersistStream = SHGetIDListFromObject(this[16], &ppidl);
  if ( PerLayoutPersistStream >= 0 )
  {
    v15 = FOLDERTYPEID_Generic;
    if ( (int)GetShellFolderType(ppidl, &v15) < 0 )
      goto LABEL_9;
    v11 = *(_QWORD *)&FOLDERTYPEID_Generic.Data1 - *(_QWORD *)&v15.Data1;
    if ( *(_QWORD *)&FOLDERTYPEID_Generic.Data1 == *(_QWORD *)&v15.Data1 )
      v11 = *(_QWORD *)FOLDERTYPEID_Generic.Data4 - *(_QWORD *)v15.Data4;
    if ( v11 )
    {
      PerLayoutPersistStream = SHStringFromGUIDW(&v15, v16, 39LL);
      if ( PerLayoutPersistStream >= 0 )
      {
        PerLayoutPersistStream = StringCchPrintfW(pszSubkey, 260LL, L"%ws\\PerFolderTypeId\\%ws\\%ws", a4, v16, a2);
        if ( PerLayoutPersistStream >= 0 )
        {
          v12 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a3, grfMode);
          *a6 = v12;
          PerLayoutPersistStream = v12 == 0LL ? 0x80004005 : 0;
        }
      }
    }
    else
    {
LABEL_9:
      PerLayoutPersistStream = CDUIViewFrame::_GetPerLayoutPersistStream((CDUIViewFrame *)this, a2, a3, a4, grfMode, a6);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)PerLayoutPersistStream;
}
