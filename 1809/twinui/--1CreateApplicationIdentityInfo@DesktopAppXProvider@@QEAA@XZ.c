/*
 * XREFs of ??1CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAA@XZ @ 0x18016F68C
 * Callers:
 *     _ApplicationIdentityInfo::Create_::_1_::dtor$0 @ 0x18016FDFB (_ApplicationIdentityInfo--Create_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016FEE0 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall DesktopAppXProvider::CreateApplicationIdentityInfo::~CreateApplicationIdentityInfo(
        DesktopAppXProvider::CreateApplicationIdentityInfo *this)
{
  *(_QWORD *)this = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
