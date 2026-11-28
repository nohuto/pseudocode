/*
 * XREFs of ??0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800C7530
 * Callers:
 *     ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800C73E8 (--$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WR.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x18001CA8C (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C74E4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CMessageNotificationHolder::CMessageNotificationHolder(
        CMessageNotificationHolder *this,
        unsigned int msg,
        IImmersiveWindowMessageNotification *pNotify)
{
  IMalloc *v6; // r8
  unsigned __int64 celem; // rdx
  unsigned int *v8; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(this);
  this->__vftable = (CMessageNotificationHolder_vtbl *)CMessageNotificationHolder::`vftable';
  this->_msgs._parray = 0LL;
  this->_msgs._celem = 0LL;
  this->_msgs._parrayT = 0LL;
  this->_msgs._celemCapacity = 0LL;
  this->_spNotify.ptr_ = pNotify;
  if ( pNotify )
    pNotify->AddRef(pNotify);
  celem = this->_msgs._celem;
  if ( celem != this->_msgs._celemCapacity
    || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
              &this->_msgs,
              celem + 1,
              v6) >= 0 )
  {
    v8 = &this->_msgs._parray[this->_msgs._celem++];
    if ( v8 )
      *v8 = msg;
  }
}
