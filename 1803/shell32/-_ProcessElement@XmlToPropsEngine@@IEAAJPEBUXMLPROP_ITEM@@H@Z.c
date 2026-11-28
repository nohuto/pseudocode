/*
 * XREFs of ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1803FB570
 * Callers:
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1803F9494 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1803FB6A0 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x1803F7028 (--1CXPContext@@QEAA@XZ.c)
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x1803F8E94 (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x1803FB2D8 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1803FB6A0 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessElement(XmlToPropsEngine *this, const struct XMLPROP_ITEM *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // r14d
  BOOL v10; // ecx
  struct COpenMetadataProp *v11; // rsi
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  __int16 v14; // [rsp+38h] [rbp-80h]
  IUnknown *v15[7]; // [rsp+40h] [rbp-78h] BYREF
  IUnknown *ppunk; // [rsp+78h] [rbp-40h] BYREF

  memset_0(v15, 0, 0x48uLL);
  IUnknown_Set(&ppunk, 0LL);
  v6 = CXPContext::InitForReading(v15, *(IUnknown **)this, a2, *((struct IXmlReader **)this + 1), a3);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 1);
    *(_QWORD *)this = v15;
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 160LL))(v7);
    pv = 0LL;
    v9 = v8;
    v14 = 31;
    v10 = a2 && *((_DWORD *)a2 + 2) == 5;
    if ( !v6 )
    {
      v11 = (struct COpenMetadataProp *)((unsigned __int64)&pv & -(__int64)v10);
      v6 = XmlToPropsEngine::_ProcessAttributes(this, v11);
      if ( !v6 && !v9 )
        v6 = XmlToPropsEngine::_ProcessElementChildren(this, a2, v11);
    }
    *(_QWORD *)this = **(_QWORD **)this;
    CoTaskMemFree(pv);
  }
  CXPContext::~CXPContext((CXPContext *)v15);
  return (unsigned int)v6;
}
