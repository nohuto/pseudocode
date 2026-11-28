/*
 * XREFs of ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x180019CA4
 * Callers:
 *     DllGetActivationFactory @ 0x180045A30 (DllGetActivationFactory.c)
 * Callees:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x180019DE0 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::GetActivationFactory<1>(
        Microsoft::WRL::Details::ModuleBase *modulePtr,
        const wchar_t *activatibleClassId,
        HSTRING ppFactory,
        IUnknown **a4)
{
  PCWSTR StringRawBuffer; // r15
  const Microsoft::WRL::Details::CreatorMap **v8; // rbx
  const Microsoft::WRL::Details::CreatorMap **v9; // rbp
  __int64 v10; // rax
  unsigned __int16 *v11; // rcx
  int v12; // r8d
  int v13; // edx
  const Microsoft::WRL::Details::CreatorMap *v14; // r9
  int v16; // ebx
  int hasEmbedNull; // [rsp+30h] [rbp-68h] BYREF
  unsigned int currentFlags; // [rsp+34h] [rbp-64h] BYREF
  wchar_t pszParamName[20]; // [rsp+38h] [rbp-60h] BYREF

  *a4 = 0LL;
  if ( WindowsIsStringEmpty(ppFactory)
    || WindowsStringHasEmbeddedNull(ppFactory, &hasEmbedNull) < 0
    || hasEmbedNull == 1 )
  {
    v16 = -2147024809;
    wcscpy(pszParamName, L"activatibleClassId");
    RoOriginateErrorW(2147942487LL, 18LL, pszParamName);
    return v16;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(ppFactory, 0LL);
  v8 = modulePtr->GetMidEntryPointer(modulePtr) + 1;
  v9 = modulePtr->GetLastEntryPointer(modulePtr);
  if ( v8 >= v9 )
  {
LABEL_13:
    v16 = -2147221231;
    RoOriginateError(2147746065LL, ppFactory);
    return v16;
  }
  while ( 1 )
  {
    if ( *v8 )
    {
      v10 = ((__int64 (*)(void))(*v8)->activationId.clsid)() - (_QWORD)StringRawBuffer;
      v11 = (unsigned __int16 *)StringRawBuffer;
      do
      {
        v12 = *(unsigned __int16 *)((char *)v11 + v10);
        v13 = *v11 - v12;
        if ( v13 )
          break;
        ++v11;
      }
      while ( v12 );
      if ( !v13 )
        break;
    }
    if ( ++v8 >= v9 )
      goto LABEL_13;
  }
  v14 = *v8;
  currentFlags = 1;
  return Microsoft::WRL::Details::GetCacheEntry(
           modulePtr,
           &currentFlags,
           &GUID_00000035_0000_0000_c000_000000000046,
           v14,
           a4);
}
