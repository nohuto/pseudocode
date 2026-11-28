/*
 * XREFs of ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x18046A9D8
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180467AC4 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x180467B7C (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x18046B4D8 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800341F0 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x1800369E0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXmlElement::SetComments(HDPA *this, struct CXmlElement *a2)
{
  int *v2; // rax
  int v5; // edi
  int i; // ebx
  _DWORD *Ptr; // r14
  int v8; // ebx
  HDPA v9; // rax
  struct _DPA *v10; // rcx
  int v11; // eax
  void (__fastcall ***v12)(PVOID, __int64); // rdi

  v2 = (int *)*((_QWORD *)a2 + 3);
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  for ( i = v5 - 1; i >= 0; --i )
  {
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)a2 + 3), i);
    if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)Ptr + 8LL))(Ptr) != 1 )
      break;
    if ( Ptr[2] != 8 )
      break;
  }
  v8 = i + 1;
  if ( v8 < v5 )
  {
    if ( this[1] || (v9 = g_pfn_DPA_Create(8), (this[1] = v9) != 0LL) )
    {
      while ( 1 )
      {
        v10 = (struct _DPA *)*((_QWORD *)a2 + 3);
        v11 = v10 ? *(_DWORD *)v10 : 0;
        if ( v8 >= v11 )
          break;
        v12 = (void (__fastcall ***)(PVOID, __int64))g_pfn_DPA_DeletePtr(v10, v8);
        if ( DPA_InsertPtr(this[1], 0x7FFFFFFF, v12) == -1 )
        {
          if ( v12 )
            (**v12)(v12, 1LL);
        }
      }
    }
  }
  return 0LL;
}
