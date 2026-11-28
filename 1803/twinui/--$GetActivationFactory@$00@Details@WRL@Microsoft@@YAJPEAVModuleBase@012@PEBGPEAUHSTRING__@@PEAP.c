/*
 * XREFs of ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x180007834
 * Callers:
 *     DllGetActivationFactory @ 0x18001B000 (DllGetActivationFactory.c)
 * Callees:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x18003CC64 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x18003CFB0 (-GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x18003CFC0 (-GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?InternalGetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@SAPEBGXZ @ 0x180043B10 (-InternalGetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@SAPEBGXZ.c)
 *     ?InternalGetRuntimeClassName@DesktopContactCardExperience@@SAPEBGXZ @ 0x180043B30 (-InternalGetRuntimeClassName@DesktopContactCardExperience@@SAPEBGXZ.c)
 *     ?InternalGetRuntimeClassNameStatic@ContactCardExperienceContractRedirector@@SAPEBGXZ @ 0x180043B40 (-InternalGetRuntimeClassNameStatic@ContactCardExperienceContractRedirector@@SAPEBGXZ.c)
 *     ?InternalGetRuntimeClassNameStatic@CContactManagerBroker@@SAPEBGXZ @ 0x180043B50 (-InternalGetRuntimeClassNameStatic@CContactManagerBroker@@SAPEBGXZ.c)
 *     ?InternalGetRuntimeClassNameStatic@CBrokeredLauncher@@SAPEBGXZ @ 0x180043B60 (-InternalGetRuntimeClassNameStatic@CBrokeredLauncher@@SAPEBGXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetActivationFactory<1>(
        Microsoft::WRL::Details::ModuleBase *this,
        __int64 a2,
        HSTRING a3,
        const struct Microsoft::WRL::Details::CreatorMap *a4)
{
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rsi
  PCWSTR v9; // rbp
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v10)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  const struct Microsoft::WRL::Details::CreatorMap **MidEntryPointer; // rax
  const struct _GUID **v12; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v13)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  const struct Microsoft::WRL::Details::CreatorMap **LastEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v15; // rsi
  int v16; // r8d
  int v17; // edx
  PCWSTR v18; // rcx
  const unsigned __int16 *(*v19)(void); // rax
  const unsigned __int16 *RuntimeClassNameStatic; // rax
  char *v21; // rax
  const struct _GUID *v22; // r9
  unsigned int v24; // ebx
  struct IUnknown **v25; // [rsp+28h] [rbp-70h]
  BOOL hasEmbedNull; // [rsp+30h] [rbp-68h] BYREF
  int v27; // [rsp+34h] [rbp-64h] BYREF
  _OWORD v28[2]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v29; // [rsp+58h] [rbp-40h]

  *(_QWORD *)a4 = 0LL;
  if ( WindowsIsStringEmpty(a3) || WindowsStringHasEmbeddedNull(a3, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    v24 = -2147024809;
    v28[0] = *(_OWORD *)L"pActivatibleClassId";
    v29 = *(_QWORD *)L"sId";
    v28[1] = *(_OWORD *)L"ibleClassId";
    RoOriginateErrorW(2147942487LL, 19LL, v28);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v8 = *(_QWORD *)this;
    v9 = StringRawBuffer;
    v10 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 40LL);
    if ( v10 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    {
      MidEntryPointer = Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(this);
    }
    else
    {
      MidEntryPointer = v10(this);
      v8 = *(_QWORD *)this;
    }
    v12 = (const struct _GUID **)(MidEntryPointer + 1);
    v13 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(v8 + 48);
    if ( v13 == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
      LastEntryPointer = Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(this);
    else
      LastEntryPointer = v13(this);
    v15 = LastEntryPointer;
    while ( v12 < (const struct _GUID **)v15 )
    {
      if ( *v12 )
      {
        v19 = *(const unsigned __int16 *(**)(void))(*v12)->Data4;
        if ( v19 == ContactCardExperienceContractRedirector::InternalGetRuntimeClassNameStatic )
        {
          RuntimeClassNameStatic = ContactCardExperienceContractRedirector::InternalGetRuntimeClassNameStatic();
        }
        else if ( v19 == CContactManagerBroker::InternalGetRuntimeClassNameStatic )
        {
          RuntimeClassNameStatic = CContactManagerBroker::InternalGetRuntimeClassNameStatic();
        }
        else if ( v19 == Windows::Internal::Feedback::InternalFeedbackBroker::InternalGetRuntimeClassName )
        {
          RuntimeClassNameStatic = Windows::Internal::Feedback::InternalFeedbackBroker::InternalGetRuntimeClassName();
        }
        else if ( v19 == CBrokeredLauncher::InternalGetRuntimeClassNameStatic )
        {
          RuntimeClassNameStatic = CBrokeredLauncher::InternalGetRuntimeClassNameStatic();
        }
        else
        {
          RuntimeClassNameStatic = v19 == DesktopContactCardExperience::InternalGetRuntimeClassName
                                 ? DesktopContactCardExperience::InternalGetRuntimeClassName()
                                 : v19();
        }
        v18 = v9;
        v21 = (char *)((char *)RuntimeClassNameStatic - (char *)v9);
        do
        {
          v16 = *(unsigned __int16 *)&v21[(_QWORD)v18];
          v17 = *(unsigned __int16 *)v18 - v16;
          if ( v17 )
            break;
          ++v18;
        }
        while ( v16 );
        if ( !v17 )
        {
          v22 = *v12;
          v27 = 1;
          return Microsoft::WRL::Details::GetCacheEntry(
                   this,
                   (struct Microsoft::WRL::Details::ModuleBase *)&v27,
                   &GUID_00000035_0000_0000_c000_000000000046.Data1,
                   v22,
                   a4,
                   v25);
        }
      }
      ++v12;
    }
    v24 = -2147221231;
    RoOriginateError(2147746065LL, 0LL);
  }
  return v24;
}
