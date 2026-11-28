/*
 * XREFs of ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003B00
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003830 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007312C (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009612C (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXXZ @ 0x1800F4730 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXXZ.c)
 * Callees:
 *     ?erase@?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$function@$$A6AXXZ@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$function@$$A6AXXZ@std@@@std@@@std@@@2@@Z @ 0x1800808EC (-erase@-$list@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@@QEAA-AV-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TpSerialWork::Close(char *this)
{
  int v2; // eax
  int v3; // eax
  _TP_WORK *v4; // rsi
  DWORD LastError; // edi
  char v6; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 13) )
  {
    v2 = _Mtx_lock((_Mtx_t)this);
    if ( v2 )
      std::_Throw_C_error(v2);
    this[96] = 1;
    while ( *((_QWORD *)this + 11) > 1uLL )
      std::list<std::function<void (void)>>::erase(this + 80, &v6, *(_QWORD *)(*((_QWORD *)this + 10) + 8LL));
    v3 = _Mtx_unlock((_Mtx_t)this);
    if ( v3 )
      std::_Throw_C_error(v3);
    v4 = (_TP_WORK *)*((_QWORD *)this + 13);
    if ( v4 )
    {
      LastError = GetLastError();
      WaitForThreadpoolWorkCallbacks(v4, 1);
      CloseThreadpoolWork(v4);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 13) = 0LL;
  }
}
