/*
 * XREFs of ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002DA0C
 * Callers:
 *     ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002DFAC (--1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$CallbackContextBlob@P6AXPEAXH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002E008 (--1-$CallbackContextBlob@P6AXPEAXH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$19 @ 0x18008EE51 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$19.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F218 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180126500 (--_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012B090 (--1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004210 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@@Z @ 0x18007AF9C (-_Freenode@-$_List_buy@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@.c)
 */

void __fastcall Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(Microsoft::Diagnostics::TpSerialWork *this)
{
  _TP_WORK *v2; // rbx
  char **v3; // rax
  char *v4; // rdx
  char *v5; // rcx
  char *v6; // rbx

  Microsoft::Diagnostics::TpSerialWork::Close((char *)this);
  v2 = (_TP_WORK *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 13), 1);
    CloseThreadpoolWork(v2);
  }
  v3 = (char **)*((_QWORD *)this + 10);
  v4 = *v3;
  *v3 = (char *)v3;
  *(_QWORD *)(*((_QWORD *)this + 10) + 8LL) = *((_QWORD *)this + 10);
  *((_QWORD *)this + 11) = 0LL;
  v5 = (char *)*((_QWORD *)this + 10);
  if ( v4 != v5 )
  {
    do
    {
      v6 = *(char **)v4;
      std::_List_buy<std::function<void (void)>>::_Freenode(v5);
      v4 = v6;
      v5 = (char *)*((_QWORD *)this + 10);
    }
    while ( v6 != v5 );
  }
  std::_Deallocate(v5, 1uLL, 0x50uLL);
  _Mtx_destroy_in_situ(this);
}
