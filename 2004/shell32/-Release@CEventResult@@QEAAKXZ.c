/*
 * XREFs of ?Release@CEventResult@@QEAAKXZ @ 0x1800BB6C8
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800350C8 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1800BA9CC (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ??1CEnumLock@@AEAA@XZ @ 0x18045A9A0 (--1CEnumLock@@AEAA@XZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18045F818 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1804608E4 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x1804FF8C4 (--1CManageLibraryTaskBase@@MEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEventResult::Release(CEventResult *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    v3 = (void *)*((_QWORD *)this + 1);
    if ( v3 )
      CloseHandle(v3);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
