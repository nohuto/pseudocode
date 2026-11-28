/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803D7368
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x1803D4B5C (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     ??_E?$InvokeHelper@V_lambda_3b0f13ecee31e72b6aa087d10c9a7449_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803D5030 (--_E-$InvokeHelper@V_lambda_3b0f13ecee31e72b6aa087d10c9a7449_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ??_G?$InvokeHelper@V_lambda_66317da0aef2ca833999bfe7dcb59130_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803D5080 (--_G-$InvokeHelper@V_lambda_66317da0aef2ca833999bfe7dcb59130_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ??_G?$InvokeHelper@V_lambda_bd1635d47f58f0cbc9613e42f7b936f4_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803D50E0 (--_G-$InvokeHelper@V_lambda_bd1635d47f58f0cbc9613e42f7b936f4_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D592C (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x1803D7300 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  return v1;
}
