/*
 * XREFs of ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18046BD8C
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18046B704 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z @ 0x1804666B0 (-FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z.c)
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18046683C (-GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180466BC0 (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x180469178 (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z @ 0x18046B6E0 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18046B8B8 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18046BBD0 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteSubNodes(
        CByteHashTable ***this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v4; // edi
  CByteHashTable *v7; // rax
  _DWORD *v8; // rax
  int v9; // r15d
  int v10; // r14d
  PVOID Ptr; // rbx
  const struct XMLPROP_ITEM *v12; // r12
  const struct XMLPROP_ITEM *v13; // rbx
  CXmlElement *v14; // rcx
  int v15; // eax
  CXmlElement *v16; // rcx
  int v18; // eax
  bool v19; // zf
  CByteHashTable **v20; // rcx
  CXmlIndexMap *v21; // rcx
  int CurrentIndex; // eax
  unsigned int v23; // edi
  unsigned int v25; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v7 = (*this)[2];
  if ( !v7 )
    goto LABEL_19;
  v8 = (_DWORD *)*((_QWORD *)v7 + 3);
  v9 = v8 ? *v8 : 0;
  v10 = 0;
  if ( v9 <= 0 )
    goto LABEL_19;
  do
  {
    if ( v4 < 0 )
      return (unsigned int)v4;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)(*this)[2] + 3), v10);
    if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr) == 5 )
    {
      v12 = (const struct XMLPROP_ITEM *)*((_QWORD *)Ptr + 4);
      if ( *((_DWORD *)a2 + 2) == 6 && *((_QWORD *)a2 + 3) || *((_DWORD *)a2 + 2) == 7 )
        v4 = CXPContext::SetIndex(*this, *((const struct XMLPROP_ITEM **)Ptr + 4), *((_DWORD *)Ptr + 12));
      if ( v4 >= 0 )
      {
        v4 = PropsToXmlEngine::_WriteNode(
               (PropsToXmlEngine *)this,
               v12,
               *((const unsigned __int16 **)Ptr + 5),
               *((_DWORD *)Ptr + 12),
               (struct CXmlElement *)Ptr);
        if ( v4 == -2147319765 )
          v4 = 0;
      }
    }
    else
    {
      v4 = PropsToXmlEngine::_WritePendingElement((struct IXmlWriter **)this, *this);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(PVOID, CByteHashTable **))(*(_QWORD *)Ptr + 24LL))(Ptr, this[1]);
    }
    ++v10;
  }
  while ( v10 < v9 );
  if ( v4 >= 0 )
  {
LABEL_19:
    if ( *((_DWORD *)a2 + 2) == 6 )
    {
      v13 = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 4);
    }
    else
    {
      if ( *((_DWORD *)a2 + 2) != 7 )
        return (unsigned int)v4;
      v13 = *(const struct XMLPROP_ITEM **)(*((_QWORD *)a2 + 2) + 32LL);
    }
    if ( v13 )
    {
      while ( 1 )
      {
        if ( v4 < 0 )
          return (unsigned int)v4;
        if ( ((*((_DWORD *)v13 + 2) - 2) & 0xFFFFFFFD) == 0 )
        {
          v14 = (*this)[2];
          if ( !v14 || !CXmlElement::FindMappedChild(v14, v13, a3, a4) )
            goto LABEL_28;
        }
        if ( (unsigned int)(*((_DWORD *)v13 + 2) - 6) <= 1 )
        {
          v16 = (*this)[2];
          if ( !v16 || !CXmlElement::FindMappedChild(v16, v13, a3, a4) )
            break;
        }
        if ( *((_DWORD *)v13 + 2) == 5 )
        {
          v15 = PropsToXmlEngine::_WriteRemainingOpenProps((struct CXPContext **)this, v13);
          goto LABEL_54;
        }
LABEL_55:
        v13 = *(const struct XMLPROP_ITEM **)v13;
        if ( !v13 )
          return (unsigned int)v4;
      }
      if ( *((_DWORD *)v13 + 2) != 6 || *((_QWORD *)v13 + 3) != 0LL )
      {
        v18 = 0;
        if ( *((_DWORD *)v13 + 2) == 6 )
          v19 = *((_DWORD *)v13 + 10) == 1;
        else
          v19 = *((_DWORD *)v13 + 8) == 1;
        v20 = *this;
        LOBYTE(v18) = v19;
        if ( v18 )
        {
          v25 = 0;
          v21 = v20[8];
          if ( !v21 )
          {
            v25 = -1;
            goto LABEL_44;
          }
          CurrentIndex = CXmlIndexMap::GetCurrentIndex(v21, v13, (unsigned __int8 *)&v25);
          if ( CurrentIndex >= 0 && v25 == -1 )
LABEL_44:
            CurrentIndex = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, v13, 0LL, 0, 0LL);
        }
        else
        {
          CurrentIndex = CXPContext::GetNextIndex(v20, v13, &v25);
          if ( CurrentIndex >= 0 )
          {
            v23 = v25;
            do
              CurrentIndex = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, v13, 0LL, v23++, 0LL);
            while ( CurrentIndex >= 0 );
            v25 = v23;
          }
        }
        v4 = 0;
        if ( CurrentIndex != -2147319765 )
          v4 = CurrentIndex;
        goto LABEL_55;
      }
LABEL_28:
      v15 = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, v13, 0LL, 0, 0LL);
LABEL_54:
      v4 = v15;
      goto LABEL_55;
    }
  }
  return (unsigned int)v4;
}
