/*
 * XREFs of ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x180469B18
 * Callers:
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x180467BAC (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180466108 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1804661C8 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x180469018 (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x18046C2C4 (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CXPContext::_CreateUnmappedElement(
        CXPContext *this,
        const struct XMLPROP_ITEM *a2,
        struct IXmlReader *a3,
        int a4,
        int a5)
{
  __int64 v5; // rax
  int v6; // edi
  bool v11; // zf
  __int64 v12; // rcx
  struct CXmlElement **v13; // r8
  CXmlElement *v14; // rcx
  int v15; // eax
  struct CXmlElement *v16; // rdx
  struct CUnmappedXmlStorage *v18; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_QWORD *)this;
  v6 = 0;
  if ( **(_QWORD **)this )
  {
    v11 = *(_QWORD *)(v5 + 16) == 0LL;
  }
  else
  {
    if ( !a5 )
      return (unsigned int)v6;
    v11 = *((_QWORD *)this + 6) == 0LL;
  }
  if ( !v11 )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v18 = 0LL;
      v6 = CUnmappedXmlStorage::s_CreateInstance(a2, &v18);
      if ( v6 >= 0 )
      {
        v12 = *((_QWORD *)this + 6);
        *((_QWORD *)this + 2) = *((_QWORD *)v18 + 2);
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
    }
    else
    {
      v13 = (struct CXmlElement **)((char *)this + 16);
      v14 = *(CXmlElement **)(v5 + 16);
      if ( a2 )
        v15 = CXmlElement::AddChildMappedElem(v14, a2, v13);
      else
        v15 = CXmlElement::AddChildUnmappedElem(v14, a3, v13);
      v6 = v15;
    }
    if ( v6 >= 0 )
    {
      if ( a2 )
        *(_DWORD *)(*((_QWORD *)this + 2) + 48LL) = a4;
      v16 = *(struct CXmlElement **)(*(_QWORD *)this + 16LL);
      if ( v16 )
        return (unsigned int)CXmlElement::SetComments(*((HDPA **)this + 2), v16);
    }
  }
  return (unsigned int)v6;
}
