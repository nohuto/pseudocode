/*
 * XREFs of ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18010FA90
 * Callers:
 *     DllGetClassObject @ 0x18006A8B0 (DllGetClassObject.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetClassObject<5>(
        Microsoft::WRL::Details::ModuleBase *modulePtr,
        const wchar_t *clsid,
        const _GUID *riid,
        const _GUID *ppv,
        void **modulePtr_0)
{
  void **v5; // r14
  const Microsoft::WRL::Details::CreatorMap **v9; // rdi
  const Microsoft::WRL::Details::CreatorMap **v10; // r8
  const Microsoft::WRL::Details::CreatorMap *v11; // rax
  const _GUID *v12; // rdx
  __int64 v13; // rcx
  const wchar_t *currentFlags; // [rsp+58h] [rbp+10h] BYREF

  currentFlags = clsid;
  v5 = modulePtr_0;
  *modulePtr_0 = 0LL;
  v9 = modulePtr->GetFirstEntryPointer(modulePtr) + 1;
  v10 = modulePtr->GetMidEntryPointer(modulePtr);
  if ( v9 >= v10 )
    return 2147746065LL;
  while ( 1 )
  {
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
    if ( ++v9 >= v10 )
      return 2147746065LL;
  }
  LODWORD(currentFlags) = 5;
  return ((__int64 (__fastcall *)(const wchar_t **, const Microsoft::WRL::Details::CreatorMap *, const _GUID *, void **))v11->factoryCreator)(
           &currentFlags,
           v11,
           ppv,
           v5);
}
