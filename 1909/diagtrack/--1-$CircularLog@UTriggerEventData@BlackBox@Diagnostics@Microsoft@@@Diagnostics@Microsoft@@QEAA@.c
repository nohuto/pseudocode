/*
 * XREFs of ??1?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007CEC8
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$18 @ 0x1800388E0 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$4 @ 0x1800952F8 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::~CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, 48 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 48LL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
