/*
 * XREFs of ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x180492C08
 * Callers:
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x180490C1C (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x18048F0B8 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x18048F178 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x1804920F0 (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180495414 (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CXPContext::_CreateUnmappedElement(
        CXPContext *this,
        const struct XMLPROP_ITEM *a2,
        struct IXmlReader *a3,
        int a4,
        int a5)
{
  int v9; // edi
  __int64 v10; // rax
  bool v11; // zf
  struct CXmlElement **v12; // r8
  CXmlElement *v13; // rcx
  int v14; // eax
  struct CXmlElement *v15; // rdx
  struct CUnmappedXmlStorage *v17; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  v10 = *(_QWORD *)this;
  if ( **(_QWORD **)this )
  {
    v11 = *(_QWORD *)(v10 + 16) == 0LL;
  }
  else
  {
    if ( !a5 )
      return (unsigned int)v9;
    v11 = *((_QWORD *)this + 6) == 0LL;
  }
  if ( !v11 )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v17 = 0LL;
      v9 = CUnmappedXmlStorage::s_CreateInstance(a2, &v17);
      if ( v9 >= 0 )
      {
        *((_QWORD *)this + 2) = *((_QWORD *)v17 + 2);
        v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
    }
    else
    {
      v12 = (struct CXmlElement **)((char *)this + 16);
      v13 = *(CXmlElement **)(v10 + 16);
      if ( a2 )
        v14 = CXmlElement::AddChildMappedElem(v13, a2, v12);
      else
        v14 = CXmlElement::AddChildUnmappedElem(v13, a3, v12);
      v9 = v14;
    }
    if ( v9 >= 0 )
    {
      if ( a2 )
        *(_DWORD *)(*((_QWORD *)this + 2) + 48LL) = a4;
      v15 = *(struct CXmlElement **)(*(_QWORD *)this + 16LL);
      if ( v15 )
        return (unsigned int)CXmlElement::SetComments(*((HDPA **)this + 2), v15);
    }
  }
  return (unsigned int)v9;
}
