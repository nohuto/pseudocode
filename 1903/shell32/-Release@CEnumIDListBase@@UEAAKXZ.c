/*
 * XREFs of ?Release@CEnumIDListBase@@UEAAKXZ @ 0x1800219B0
 * Callers:
 *     ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x18011A770 (-Release@CExplorerCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x180239430 (-Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ.c)
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180354FEC (-CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumIDListBase::Release(CEnumIDListBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CEnumIDListBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
