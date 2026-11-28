/*
 * XREFs of SHGetAttributesFromDataObject @ 0x1801F5180
 * Callers:
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x180208D2C (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x1801B89C4 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C06B4 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

HRESULT __stdcall SHGetAttributesFromDataObject(
        IDataObject *pdo,
        DWORD dwAttributeMask,
        DWORD *pdwAttributes,
        UINT *pcItems)
{
  DWORD v5; // eax
  UINT v6; // ecx
  HRESULT v7; // r14d
  UINT v11; // eax
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  UINT v15; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( pdo )
  {
    v14 = 0LL;
    v15 = 0;
    LOWORD(v11) = dword_18067CA48;
    if ( !dword_18067CA48 )
    {
      v11 = RegisterClipboardFormatW(L"DataObjectAttributes");
      dword_18067CA48 = v11;
    }
    if ( (int)DataObj_GetBlob(pdo, v11, &v14, 0xCu) < 0 || ((unsigned int)v14 & dwAttributeMask) != dwAttributeMask )
    {
      LODWORD(v14) = dwAttributeMask | 0x2044003B | v14;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(pdo, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13) < 0 )
      {
        v7 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, UINT *))(*(_QWORD *)v13 + 56LL))(v13, &v15);
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v13 + 48LL))(
               v13,
               3LL,
               (unsigned int)v14,
               (char *)&v14 + 4) >= 0
          || (*(int (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v13 + 48LL))(
               v13,
               1LL,
               (unsigned int)v14,
               (char *)&v14 + 4) >= 0 )
        {
          DataObj_SetBlob(pdo, dword_18067CA48, &v14, 0xCu);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v6 = v15;
    v5 = HIDWORD(v14) & dwAttributeMask;
  }
  if ( pdwAttributes )
    *pdwAttributes = v5;
  if ( pcItems )
    *pcItems = v6;
  return v7;
}
