/*
 * XREFs of ?_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x1803FA980
 * Callers:
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1803FCA3C (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800B108C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PropsToXmlEngine::_CollectWrittenNamedProps(__int64 a1, __int64 a2, HDPA *a3)
{
  int appended; // esi
  __int64 v7; // rax
  _DWORD *v8; // rax
  int v9; // edi
  int i; // ebx
  _QWORD *Ptr; // r14
  void *v12; // rdx

  appended = 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v7 )
  {
    v8 = *(_DWORD **)(v7 + 24);
    v9 = v8 ? *v8 : 0;
    for ( i = 0; i < v9; ++i )
    {
      if ( appended < 0 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 24LL), i);
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*Ptr + 8LL))(Ptr) == 5 && a2 == Ptr[4] )
      {
        v12 = (void *)Ptr[5];
        if ( v12 )
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3, v12);
      }
    }
  }
  return (unsigned int)appended;
}
