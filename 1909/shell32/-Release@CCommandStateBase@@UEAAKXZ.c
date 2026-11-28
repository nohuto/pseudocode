/*
 * XREFs of ?Release@CCommandStateBase@@UEAAKXZ @ 0x180008FA0
 * Callers:
 *     CCommonCommandState_CreateInstance @ 0x180008E10 (CCommonCommandState_CreateInstance.c)
 *     ?Release@CCommandStateBase@@WBA@EAAKXZ @ 0x18011A7C0 (-Release@CCommandStateBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStateBase@@WBI@EAAKXZ @ 0x18011A7D0 (-Release@CCommandStateBase@@WBI@EAAKXZ.c)
 *     COpenSearchViewSiteState_CreateInstance @ 0x18023EA90 (COpenSearchViewSiteState_CreateInstance.c)
 *     CPlayCommandState_CreateInstance @ 0x18023EC10 (CPlayCommandState_CreateInstance.c)
 *     CSyncCommandState_CreateInstance @ 0x18023EF60 (CSyncCommandState_CreateInstance.c)
 *     CHomeGroupCommandState_CreateInstance @ 0x180336030 (CHomeGroupCommandState_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandStateBase::Release(CCommandStateBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CCommandStateBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
