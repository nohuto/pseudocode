/*
 * XREFs of ?get_ActivationInfo@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUIActionActivationInfo@234@@Z @ 0x180147080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActivationInfo(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        Windows::ApplicationModel::Actions::IActionActivationInfo **ppActivationInfo)
{
  __int64 result; // rax
  AgileGitPtr *p_gpActivationInfo; // rcx

  result = 0LL;
  p_gpActivationInfo = &this->_gpActivationInfo;
  *ppActivationInfo = 0LL;
  if ( p_gpActivationInfo->m_agileRef.ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             &p_gpActivationInfo->m_agileRef,
             &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd,
             (void **)ppActivationInfo);
  return result;
}
