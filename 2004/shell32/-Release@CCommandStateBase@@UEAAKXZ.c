/*
 * XREFs of ?Release@CCommandStateBase@@UEAAKXZ @ 0x180005AD0
 * Callers:
 *     CCommonCommandState_CreateInstance @ 0x1800059F0 (CCommonCommandState_CreateInstance.c)
 *     ?Release@CCommandStateBase@@WBA@EAAKXZ @ 0x18012E370 (-Release@CCommandStateBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStateBase@@WBI@EAAKXZ @ 0x18012E380 (-Release@CCommandStateBase@@WBI@EAAKXZ.c)
 *     COpenSearchViewSiteState_CreateInstance @ 0x180266130 (COpenSearchViewSiteState_CreateInstance.c)
 *     CPlayCommandState_CreateInstance @ 0x1802662B0 (CPlayCommandState_CreateInstance.c)
 *     CSyncCommandState_CreateInstance @ 0x1802665B0 (CSyncCommandState_CreateInstance.c)
 *     CHomeGroupCommandState_CreateInstance @ 0x1803699B0 (CHomeGroupCommandState_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandStateBase::Release(CCommandStateBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CCommandStateBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
