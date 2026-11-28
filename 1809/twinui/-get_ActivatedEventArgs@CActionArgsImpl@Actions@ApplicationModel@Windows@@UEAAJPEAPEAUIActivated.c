/*
 * XREFs of ?get_ActivatedEventArgs@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUIActivatedEventArgs@Activation@34@@Z @ 0x1801269F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActivatedEventArgs(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs **a2)
{
  __int64 result; // rax
  AgileGitPtr *v3; // rcx

  result = 0LL;
  v3 = (Windows::ApplicationModel::Actions::CActionArgsImpl *)((char *)this + 72);
  *a2 = 0LL;
  if ( *(_QWORD *)v3 )
    return AgileGitPtr::CopyLocal(v3, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, (void **)a2);
  return result;
}
