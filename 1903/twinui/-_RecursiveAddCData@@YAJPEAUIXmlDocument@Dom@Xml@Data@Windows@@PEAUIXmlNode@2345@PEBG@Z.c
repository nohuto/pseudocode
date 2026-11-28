/*
 * XREFs of ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801CBAFC
 * Callers:
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x1801CB9A0 (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801CBAFC (-_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_CreateAndAddCDataToNode@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801CB8B0 (-_CreateAndAddCDataToNode@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801CBAFC (-_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 */

__int64 __fastcall _RecursiveAddCData(
        Windows::Data::Xml::Dom::IXmlDocument *pXmlDocument,
        Windows::Data::Xml::Dom::IXmlNode *pParentNode,
        wchar_t *pszData)
{
  wchar_t *v6; // rax
  wchar_t *v7; // rbp
  int v8; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFirstDataBlock; // [rsp+20h] [rbp-28h] BYREF

  v6 = wcsstr(pszData, L"]]>");
  v7 = v6;
  if ( v6 )
  {
    memset(&spszFirstDataBlock, 0, sizeof(spszFirstDataBlock));
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszFirstDataBlock,
           pszData,
           ((char *)v6 - (char *)pszData + 4) >> 1);
    if ( v8 >= 0 )
    {
      v8 = _CreateAndAddCDataToNode(
             pXmlDocument,
             pParentNode,
             (Windows::Data::Xml::Dom::IXmlNode *)spszFirstDataBlock._pszStringData);
      if ( v8 >= 0 )
        v8 = _RecursiveAddCData(pXmlDocument, pParentNode, v7 + 2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFirstDataBlock);
  }
  else
  {
    return (unsigned int)_CreateAndAddCDataToNode(
                           pXmlDocument,
                           pParentNode,
                           (Windows::Data::Xml::Dom::IXmlNode *)pszData);
  }
  return (unsigned int)v8;
}
