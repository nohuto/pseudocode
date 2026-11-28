/*
 * XREFs of ?GetIids@CContactCallActivatedEventArgs@@WII@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D32E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactCallActivatedEventArgs::GetIids(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::GetIids(a1 - 136);
}
