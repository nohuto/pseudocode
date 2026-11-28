/*
 * XREFs of ?put_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1801475C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::put_AppUserModelId(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        HSTRING__ *hstrAppUserModelId)
{
  HSTRING__ *str; // [rsp+38h] [rbp+10h] BYREF

  str = hstrAppUserModelId;
  return Microsoft::WRL::Wrappers::HString::Set(&this->_strAppUserModelId, &str);
}
