/*
 * XREFs of ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B5498
 * Callers:
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1801B5400 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x1803BA44C (-_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICond.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1803DB064 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180484820 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A21AC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCombineMultipleConditionsEx(
        unsigned int ct,
        ICondition **rgConditions,
        unsigned int cConditions,
        IConditionFactory2 *pcf,
        IObjectCollection *ppv,
        void **ct_0)
{
  int Instance; // ebx
  unsigned int v11; // edi
  __int64 v12; // rsi
  HRESULT v13; // eax

  Instance = -2147024809;
  if ( ct <= 1 )
  {
    Instance = CEnumerableObjectCollection::CreateInstance(ct, (const _GUID *)rgConditions, (void **)&ppv);
    if ( Instance >= 0 )
    {
      v11 = 0;
      v12 = 0LL;
      do
      {
        if ( (unsigned int)v12 >= cConditions )
          break;
        if ( rgConditions[v12] )
        {
          Instance = ((__int64 (__fastcall *)(IObjectCollection *))ppv->AddObject)(ppv);
          if ( Instance >= 0 )
            ++v11;
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( Instance >= 0 );
      if ( Instance < 0 )
        goto LABEL_16;
      if ( v11 == 1 )
      {
        v13 = ppv->GetAt(ppv, 0, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, ct_0);
      }
      else
      {
        if ( v11 <= 1 )
        {
          Instance = -2147024809;
          goto LABEL_16;
        }
        v13 = pcf->CreateCompoundFromObjectArray(
                pcf,
                (tagCONDITION_TYPE)ct,
                ppv,
                CONDITION_CREATION_DEFAULT,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                ct_0);
      }
      Instance = v13;
LABEL_16:
      ppv->Release(ppv);
    }
  }
  return (unsigned int)Instance;
}
