/*
 * XREFs of ?get_ActivationInfo@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUIActionActivationInfo@234@@Z @ 0x18018EF50
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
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
  if ( p_gpActivationInfo->_spAgileReference.ptr_ )
    return AgileGitPtr::CopyLocal(
             p_gpActivationInfo,
             &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd,
             (void **)ppActivationInfo);
  return result;
}
