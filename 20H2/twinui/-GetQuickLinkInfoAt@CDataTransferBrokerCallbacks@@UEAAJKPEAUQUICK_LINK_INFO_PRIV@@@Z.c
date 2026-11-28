/*
 * XREFs of ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18035E040
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180362398 (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_ValidateApplication@@YAJPEBG@Z @ 0x180363A28 (-_ValidateApplication@@YAJPEBG@Z.c)
 */

int __fastcall CDataTransferBrokerCallbacks::GetQuickLinkInfoAt(
        CDataTransferBrokerCallbacks *this,
        unsigned int a2,
        struct QUICK_LINK_INFO_PRIV *a3)
{
  unsigned __int64 v4; // rbx
  int result; // eax

  v4 = a2;
  memset_0(a3, 0, 0x58uLL);
  result = -2147316575;
  if ( v4 < *((_QWORD *)this + 28) )
  {
    result = _ValidateApplication(*(PCWSTR *)(*(_QWORD *)(*((_QWORD *)this + 27) + 8 * v4) + 40LL));
    if ( result >= 0 )
      return CQuickLinkInfoPriv::CopyTo(*(CQuickLinkInfoPriv **)(*((_QWORD *)this + 27) + 8 * v4), a3);
  }
  return result;
}
