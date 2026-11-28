/*
 * XREFs of ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x1801B5BD0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800B71D0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x1801B4C34 (-IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x1801B4D14 (-IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFilterCondition::Save(CFilterCondition *this, IStream *pstm, int fClearDirty)
{
  int v6; // ebx
  wchar_t *bstrNameInFolder; // r8
  IStream *v8; // rax
  const _GUID *const *v9; // rdx
  unsigned int v10; // r8d
  IStream *v11; // rdi
  _DPA *m_hdpa; // rax
  IStream *v13; // rax
  IStream *v14; // rdi
  unsigned int v15; // r14d
  IUnknown *Ptr; // rax
  IPropertyBag *ppb; // [rsp+20h] [rbp-10h] BYREF
  unsigned int cFilters; // [rsp+78h] [rbp+48h] BYREF

  v6 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&ppb);
  if ( v6 >= 0 )
  {
    v6 = PSPropertyBag_WriteBSTR(ppb, L"Name", this->_bstrName);
    if ( v6 < 0 )
      goto LABEL_25;
    bstrNameInFolder = this->_bstrNameInFolder;
    if ( bstrNameInFolder )
      v6 = PSPropertyBag_WriteBSTR(ppb, L"InFolder", bstrNameInFolder);
    if ( v6 < 0 )
      goto LABEL_25;
    v6 = PSPropertyBag_WritePropertyKey(ppb, L"Key", &this->_key);
    if ( v6 < 0 )
      goto LABEL_25;
    v6 = PSPropertyBag_WriteDWORD(ppb, L"Type", this->_type);
    if ( v6 < 0 )
      goto LABEL_25;
    v8 = SHCreateMemStream(0LL, 0);
    v11 = v8;
    if ( !v8 )
      goto LABEL_16;
    v6 = IUnknown_SaveKnownImplToStream(v8, v9, v10, this->_pc);
    if ( v6 >= 0 )
    {
      IStream_Reset(v11);
      v6 = PSPropertyBag_WriteStream(ppb, L"Condition", v11);
    }
    v11->Release(v11);
    if ( v6 < 0 )
      goto LABEL_25;
    m_hdpa = this->_dpaFilters.m_hdpa;
    if ( m_hdpa )
      LODWORD(m_hdpa) = m_hdpa->cp;
    cFilters = (unsigned int)m_hdpa;
    if ( (_DWORD)m_hdpa )
    {
      v13 = SHCreateMemStream(0LL, 0);
      v14 = v13;
      if ( !v13 )
      {
LABEL_16:
        v6 = -2147024882;
LABEL_25:
        ppb->Release(ppb);
        return (unsigned int)v6;
      }
      v15 = 0;
      v6 = IStream_Write(v13, &cFilters, 4u);
      if ( cFilters )
      {
        while ( v6 >= 0 )
        {
          Ptr = (IUnknown *)g_pfn_DPA_GetPtr(this->_dpaFilters.m_hdpa, v15++);
          v6 = IUnknown_SaveToStream(v14, fClearDirty, Ptr);
          if ( v15 >= cFilters )
            goto LABEL_20;
        }
      }
      else
      {
LABEL_20:
        if ( v6 >= 0 )
        {
          IStream_Reset(v14);
          v6 = PSPropertyBag_WriteStream(ppb, L"Filters", v14);
        }
      }
      v14->Release(v14);
    }
    if ( v6 >= 0 )
      v6 = IUnknown_SaveToStream(pstm, fClearDirty, ppb);
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
