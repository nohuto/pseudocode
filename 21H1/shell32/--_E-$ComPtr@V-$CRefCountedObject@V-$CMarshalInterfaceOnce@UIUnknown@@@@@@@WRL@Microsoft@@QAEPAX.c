/*
 * XREFs of ??_E?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QAEPAXI@Z @ 0x69CA899C
 * Callers:
 *     ??_GCTypeAheadLocalMetadataProvider@@QAEPAXI@Z @ 0x69CA89C9 (--_GCTypeAheadLocalMetadataProvider@@QAEPAXI@Z.c)
 *     ??1CTypeAheadFramework@@EAE@XZ @ 0x69CA8D3F (--1CTypeAheadFramework@@EAE@XZ.c)
 *     ??_ECLocalMetadataResultsTask@@UAEPAXI@Z @ 0x69CACFB0 (--_ECLocalMetadataResultsTask@@UAEPAXI@Z.c)
 *     ?Init@CTypeAheadLocalSettings@@QAEJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CC1097 (-Init@CTypeAheadLocalSettings@@QAEJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 * Callees:
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::`vector deleting destructor'(
        char *this,
        int a2)
{
  char *v2; // esi

  v2 = this - 4;
  `eh vector destructor iterator'(
    this,
    4u,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>);
  operator delete[](v2);
  return v2;
}
