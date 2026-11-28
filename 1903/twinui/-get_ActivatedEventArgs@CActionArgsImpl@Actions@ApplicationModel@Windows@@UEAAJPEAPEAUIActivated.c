/*
 * XREFs of ?get_ActivatedEventArgs@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUIActivatedEventArgs@Activation@34@@Z @ 0x180147050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActivatedEventArgs(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **ppActivatedEventArgs)
{
  __int64 result; // rax
  AgileGitPtr *p_gpActivatedEventArgs; // rcx

  result = 0LL;
  p_gpActivatedEventArgs = &this->_gpActivatedEventArgs;
  *ppActivatedEventArgs = 0LL;
  if ( p_gpActivatedEventArgs->m_agileRef.ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             &p_gpActivatedEventArgs->m_agileRef,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             (void **)ppActivatedEventArgs);
  return result;
}
