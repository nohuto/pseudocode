/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@WRL@Microsoft@@UAE@XZ @ 0x69AA73BC
 * Callers:
 *     ??_GCDeferredCollectionNotifier@@UAEPAXI@Z @ 0x69AA75D0 (--_GCDeferredCollectionNotifier@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>(
        int *this)
{
  this[6] = -1073741823;
  return Microsoft::WRL::ComPtr<IMarshal>::InternalRelease(this + 4);
}
