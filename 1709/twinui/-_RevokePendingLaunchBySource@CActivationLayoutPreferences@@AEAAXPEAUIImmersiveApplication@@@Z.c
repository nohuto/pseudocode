/*
 * XREFs of ?_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x180024CF4
 * Callers:
 *     ?ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180024D80 (-ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@@@QEAAJ_K@Z @ 0x180194C68 (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

void __fastcall CActivationLayoutPreferences::_RevokePendingLaunchBySource(
        CActivationLayoutPreferences *this,
        ICallingProcessInfo *pImmAppSource)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rdi
  char v6; // bp
  PENDING_APP_LAUNCH *obj; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]

  v8.ptr_ = pImmAppSource;
  if ( pImmAppSource )
    pImmAppSource->AddRef(pImmAppSource);
  v9 = 0LL;
  v4 = 0LL;
  v10 = 0;
  v5 = 0LL;
  if ( this->_rgPending._celem )
  {
    v6 = 1;
    while ( 1 )
    {
      obj = this->_rgPending._parray[v5]._obj;
      if ( obj )
      {
        if ( pImmAppSource && SHIsSameObject_4(obj->source.spApp.ptr_, pImmAppSource) )
          break;
      }
      if ( ++v5 >= this->_rgPending._celem )
        goto LABEL_4;
    }
    v4 = v5;
  }
  else
  {
LABEL_4:
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  if ( v6 )
    CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>>::RemoveAt(
      &this->_rgPending,
      v4);
}
