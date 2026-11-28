/*
 * XREFs of ?Release@CCommandStateBase@@UEAAKXZ @ 0x1800148E0
 * Callers:
 *     CCommonCommandState_CreateInstance @ 0x180014750 (CCommonCommandState_CreateInstance.c)
 *     ?Release@CCommandStateBase@@WBA@EAAKXZ @ 0x18011B410 (-Release@CCommandStateBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStateBase@@WBI@EAAKXZ @ 0x18011B420 (-Release@CCommandStateBase@@WBI@EAAKXZ.c)
 *     COpenSearchViewSiteState_CreateInstance @ 0x18023F4D0 (COpenSearchViewSiteState_CreateInstance.c)
 *     CPlayCommandState_CreateInstance @ 0x18023F650 (CPlayCommandState_CreateInstance.c)
 *     CSyncCommandState_CreateInstance @ 0x18023F9A0 (CSyncCommandState_CreateInstance.c)
 *     CHomeGroupCommandState_CreateInstance @ 0x180336830 (CHomeGroupCommandState_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandStateBase::Release(CCommandStateBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CCommandStateBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
