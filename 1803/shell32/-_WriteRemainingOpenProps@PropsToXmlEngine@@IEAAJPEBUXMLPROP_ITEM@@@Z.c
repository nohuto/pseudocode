/*
 * XREFs of ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1803FCA3C
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1803FCBC8 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     DPA_Search @ 0x1800D3DD0 (DPA_Search.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x1803FA900 (-_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV-$CDPA@$$CBGV-$.c)
 *     ?_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x1803FA980 (-_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV-$CDPA@$$CBGV-$CTContain.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x1803FC5A8 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteRemainingOpenProps(struct CXPContext **this, const struct XMLPROP_ITEM *a2)
{
  struct CXPContext *v2; // rdi
  int j; // ebx
  struct _DPA *v6; // rax
  struct CXPContext *i; // rdx
  unsigned int v8; // r14d
  void *pFind; // [rsp+30h] [rbp-20h] BYREF
  HDPA hdpa; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-10h] BYREF

  v2 = *this;
  j = 0;
  while ( !*((_QWORD *)v2 + 7) )
    v2 = *(struct CXPContext **)v2;
  if ( *((_QWORD *)v2 + 5) )
  {
    v6 = g_pfn_DPA_Create(10);
    hdpa = v6;
    if ( v6 )
    {
      for ( i = *this; !*((_QWORD *)i + 7); i = *(struct CXPContext **)i )
        ;
      j = PropsToXmlEngine::_CollectExplicitlyMappedNamedProps((__int64)this, *((_QWORD *)i + 1), &hdpa);
      if ( j >= 0 )
      {
        j = PropsToXmlEngine::_CollectWrittenNamedProps((__int64)this, (__int64)a2, &hdpa);
        if ( j >= 0 )
        {
          v8 = 0;
          for ( j = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v2 + 5) + 40LL))(
                      *((_QWORD *)v2 + 5),
                      &v12); j >= 0; ++v8 )
          {
            if ( v8 >= v12 )
              break;
            j = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(**((_QWORD **)v2 + 5) + 48LL))(
                  *((_QWORD *)v2 + 5),
                  v8,
                  &pFind);
            if ( j >= 0 )
            {
              if ( DPA_Search(hdpa, pFind, 0, (PFNDACOMPARE)_CompareStr, 0LL, 0) < 0 )
                j = PropsToXmlEngine::_WriteNode(this, a2, (const unsigned __int16 *)pFind, 0, 0LL, 1);
              SysFreeString((BSTR)pFind);
            }
          }
        }
      }
      v6 = hdpa;
    }
    else
    {
      j = -2147024882;
    }
    if ( v6 )
    {
      g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      hdpa = 0LL;
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)j;
}
