/*
 * XREFs of ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ @ 0x1802FF1D0
 * Callers:
 *     ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BB870 (-CreateInstance@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePoli.c)
 *     ?Release@CCtrlMouseWheelHandler@@UEAAKXZ @ 0x1803BC130 (-Release@CCtrlMouseWheelHandler@@UEAAKXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x18047EE44 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumExplorerCommandOverDPA::Release(CEnumExplorerCommandOverDPA *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CEnumExplorerCommandOverDPA *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
