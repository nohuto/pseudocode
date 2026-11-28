/*
 * XREFs of ??1?$ComPtr@VUserOobeHostAppManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18042DEAC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_UserOobeHostAppManager_IHostAppManager_unsigned_short_const_____ptr64_&___ptr64_bool__::_1_::dtor$2 @ 0x18042D59B (_Microsoft--WRL--Details--MakeAndInitialize_UserOobeHostAppManager_IHostAppManager__ea_18042D59B.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18042FAB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXH_ea_18042FAB0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<UserOobeHostAppManager>::~ComPtr<UserOobeHostAppManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase,IOOBEExperienceNotification>::Release(result);
  }
  return result;
}
