/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180168794
 * Callers:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180168AF0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Interna.c)
 *     ??_EMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x180168C00 (--_EMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180032E20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        volatile int *a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 20);
  if ( v3 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
      2 * v3,
      a2);
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::~ContactActionControlItemBase(this);
}
