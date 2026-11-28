/*
 * XREFs of ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXXZ @ 0x1800F4730
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003B00 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x180054F6C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A8408 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4940 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::BeginShutdown(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  void *v2; // rdx
  void *result; // rax

  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_180381230,
    (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 8));
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (_TP_WAIT **)this + 118,
    0LL);
  Microsoft::Diagnostics::TpSerialWork::Close((char *)this + 952);
  Microsoft::Diagnostics::TpSerialWork::Close((char *)this + 1064);
  Microsoft::Diagnostics::RemoteAggregatorManager::Flush(this);
  wil::details::SetEvent(*((wil::details **)this + 116), v2);
  result = (void *)*((_QWORD *)this + 117);
  *((_QWORD *)this + 117) = 0LL;
  return result;
}
