/*
 * XREFs of ?Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x18046A188
 * Callers:
 *     ?Save@CPublishBase@@UEAAJPEAUIStream@@H@Z @ 0x18046AED0 (-Save@CPublishBase@@UEAAJPEAUIStream@@H@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x1804CEC40 (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x180467B14 (--1CXPContext@@QEAA@XZ.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18046D6E4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::Process(
        PropsToXmlEngine *this,
        struct IXmlWriter *a2,
        const struct XMLPROP_ITEM *a3,
        struct IUnknown *a4)
{
  _BYTE v9[8]; // [rsp+30h] [rbp-78h] BYREF
  const struct XMLPROP_ITEM *v10; // [rsp+38h] [rbp-70h]
  IUnknown *ppunk; // [rsp+68h] [rbp-40h] BYREF

  memset_0(v9, 0, 0x48uLL);
  IUnknown_Set(&ppunk, a4);
  *(_QWORD *)this = v9;
  v10 = a3;
  *((_QWORD *)this + 1) = a2;
  LODWORD(a4) = PropsToXmlEngine::_WriteNode(this, a3, 0LL, 0, 0LL, 0);
  CXPContext::~CXPContext((CXPContext *)v9);
  return (unsigned int)a4;
}
