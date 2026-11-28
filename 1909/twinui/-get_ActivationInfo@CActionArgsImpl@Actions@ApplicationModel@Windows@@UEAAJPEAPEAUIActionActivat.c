/*
 * XREFs of ?get_ActivationInfo@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUIActionActivationInfo@234@@Z @ 0x180147E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActivationInfo(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo **a2)
{
  __int64 result; // rax
  Microsoft::WRL::AgileRef *v3; // rcx

  result = 0LL;
  v3 = (Windows::ApplicationModel::Actions::CActionArgsImpl *)((char *)this + 80);
  *a2 = 0LL;
  if ( *(_QWORD *)v3 )
    return Microsoft::WRL::AgileRef::InternalResolve(v3, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd, (void **)a2);
  return result;
}
