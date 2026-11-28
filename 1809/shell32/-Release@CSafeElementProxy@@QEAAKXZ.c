/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180444AAC
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x180441F34 (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     ??_E?$InvokeHelper@V_lambda_2929e2b2037e9545f141212a313efc15_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1804424F0 (--_E-$InvokeHelper@V_lambda_2929e2b2037e9545f141212a313efc15_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ??_G?$InvokeHelper@V_lambda_b58d62b864e72857b17808d9a636c840_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180442540 (--_G-$InvokeHelper@V_lambda_b58d62b864e72857b17808d9a636c840_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ??_E?$InvokeHelper@V_lambda_de8913ed295e7fb91b50c7e6e5c56ce8_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1804425A0 (--_E-$InvokeHelper@V_lambda_de8913ed295e7fb91b50c7e6e5c56ce8_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180442DBC (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x180444A40 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  return v1;
}
