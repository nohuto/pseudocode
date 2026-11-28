/*
 * XREFs of ?get_TileActivatedInfo@CLaunchActivatedEventArgs@@UEAAJPEAPEAUITileActivatedInfo@Activation@ApplicationModel@Windows@@@Z @ 0x18004A210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::get_TileActivatedInfo(
        CLaunchActivatedEventArgs *this,
        Windows::ApplicationModel::Activation::ITileActivatedInfo **value)
{
  Windows::ApplicationModel::Activation::ITileActivatedInfo *v4; // rcx
  __int64 result; // rax

  v4 = *(Windows::ApplicationModel::Activation::ITileActivatedInfo **)&this->gap40;
  if ( v4 )
  {
    v4->AddRef(v4);
    v4 = *(Windows::ApplicationModel::Activation::ITileActivatedInfo **)&this->gap40;
  }
  result = 0LL;
  *value = v4;
  return result;
}
