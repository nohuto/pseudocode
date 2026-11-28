/*
 * XREFs of ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803B48DC
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___::Invoke @ 0x18001EE70 (CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___--Invoke.c)
 *     ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x1803B4830 (--$_InsertAt@AEBUStackEntry@@@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStac.c)
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1803B4934 (-AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x1803B4AEC (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x1803B4ED0 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803B588C (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall StackEntry::StackEntry(StackEntry *this, const StackEntry *__that)
{
  IAppLayout *ptr; // rcx

  ptr = __that->appLayout.ptr_;
  this->appLayout.ptr_ = __that->appLayout.ptr_;
  if ( ptr )
    ptr->AddRef(ptr);
  this->type = __that->type;
  this->flags = __that->flags;
  this->viewTarget.ptr_ = __that->viewTarget.ptr_;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&this->viewTarget);
}
