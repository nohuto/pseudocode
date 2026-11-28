/*
 * XREFs of ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180019BF0
 * Callers:
 *     DllGetClassObject @ 0x18006A8B0 (DllGetClassObject.c)
 * Callees:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x180019DE0 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::GetClassObject<1>(
        Microsoft::WRL::Details::ModuleBase *modulePtr,
        const wchar_t *clsid,
        const _GUID *riid,
        const _GUID *ppv,
        void **modulePtr_0)
{
  IUnknown **ppFactory; // r14
  const Microsoft::WRL::Details::CreatorMap **v9; // rbx
  const Microsoft::WRL::Details::CreatorMap **v10; // rax
  const Microsoft::WRL::Details::CreatorMap *v11; // r9
  const _GUID *v12; // rdx
  __int64 v13; // rcx
  const wchar_t *currentFlags; // [rsp+58h] [rbp+10h] BYREF

  currentFlags = clsid;
  ppFactory = (IUnknown **)modulePtr_0;
  *modulePtr_0 = 0LL;
  v9 = modulePtr->GetFirstEntryPointer(modulePtr) + 1;
  v10 = modulePtr->GetMidEntryPointer(modulePtr);
  while ( 1 )
  {
    if ( v9 >= v10 )
      return -2147221231;
    v11 = *v9;
    if ( *v9 )
    {
      v12 = v11->activationId.clsid;
      v13 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&riid->Data1 )
        v13 = *(_QWORD *)v12->Data4 - *(_QWORD *)riid->Data4;
      if ( !v13 )
        break;
    }
    ++v9;
  }
  LODWORD(currentFlags) = 1;
  return Microsoft::WRL::Details::GetCacheEntry(modulePtr, (unsigned int *)&currentFlags, ppv, v11, ppFactory);
}
