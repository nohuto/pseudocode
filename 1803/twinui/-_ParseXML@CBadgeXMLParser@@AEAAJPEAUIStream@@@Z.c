/*
 * XREFs of ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x18021B084
 * Callers:
 *     ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x18021A980 (-ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x18021AD3C (-_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x18021B3B8 (-_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseXML(CBadgeXMLParser *this, IUnknown *pInputStream)
{
  struct IXmlReader *v4; // rbx
  int v5; // edi
  IUnknown_vtbl *v6; // rax
  int v8; // [rsp+30h] [rbp-39h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-31h] BYREF
  int v10; // [rsp+40h] [rbp-29h] BYREF
  IXmlReaderInput *ppInput; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v13; // [rsp+60h] [rbp-9h]

  memset_0(v12, 0, 0x50uLL);
  v8 = 0;
  v4 = 0LL;
  v5 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *, __int64))pInputStream->__vftable[4].QueryInterface)(
         pInputStream,
         v12,
         1LL);
  if ( v5 >= 0 )
  {
    if ( v13 <= 0x80 )
    {
      if ( v13 < 4 )
        v5 = -2147024809;
      if ( v5 >= 0 )
      {
        v6 = pInputStream->__vftable;
        v10 = 0;
        v5 = ((__int64 (__fastcall *)(IUnknown *, int *, __int64, int *))v6[1].QueryInterface)(
               pInputStream,
               &v8,
               4LL,
               &v10);
        if ( v5 >= 0 )
        {
          if ( v10 != 4 )
            v5 = -2147467259;
          if ( v5 >= 0 )
          {
            if ( (_WORD)v8 == 0xFEFF
              || (_WORD)v8 == 0xFFFE
              || !(_BYTE)v8 && *(_WORD *)((char *)&v8 + 1) == 0xFE00 && HIBYTE(v8) == 0xFF )
            {
              v5 = -1072894421;
            }
            if ( v5 >= 0 )
              v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD))pInputStream->__vftable[1].Release)(
                     pInputStream,
                     0LL,
                     0LL,
                     0LL);
          }
        }
      }
    }
    else
    {
      v5 = -2147024673;
    }
  }
  ppvObject = 0LL;
  ppInput = 0LL;
  if ( v5 < 0 )
    goto LABEL_27;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppInput);
  v5 = CreateXmlReaderInputWithEncodingCodePage(pInputStream, 0LL, 0xFDE9u, 0, 0LL, &ppInput);
  if ( v5 < 0
    || (v5 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL), v5 < 0)
    || (v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL), v5 < 0)
    || (v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 50LL),
        v5 < 0)
    || (v5 = (*(__int64 (__fastcall **)(void *, IXmlReaderInput *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppInput),
        v5 < 0)
    || (v5 = CBadgeXMLParser::_ParseNode(this, (struct IXmlReader *)ppvObject, 0, 0), v5 < 0) )
  {
    v4 = (struct IXmlReader *)ppvObject;
LABEL_27:
    CBadgeXMLParser::_SetErrorLocationAndLog(this, v4, v5);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppInput);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  return (unsigned int)v5;
}
