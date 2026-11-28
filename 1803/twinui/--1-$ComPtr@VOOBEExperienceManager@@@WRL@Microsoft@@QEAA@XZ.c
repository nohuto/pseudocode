/*
 * XREFs of ??1?$ComPtr@VOOBEExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180280F38
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_OOBEExperienceManager_IUnknown__::_1_::dtor$1 @ 0x18027F11D (_Microsoft--WRL--Details--MakeAndInitialize_OOBEExperienceManager_IUnknown__--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CredentialResetExperienceManager_IUnknown__::_1_::dtor$1 @ 0x180280EA5 (_Microsoft--WRL--Details--MakeAndInitialize_CredentialResetExperienceManager_IUnkno_ea_180280EA5.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180280560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFull_ea_180280560.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<OOBEExperienceManager>::~ComPtr<OOBEExperienceManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::Release(result);
  }
  return result;
}
