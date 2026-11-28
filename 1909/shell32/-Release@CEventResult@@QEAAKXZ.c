/*
 * XREFs of ?Release@CEventResult@@QEAAKXZ @ 0x180052A9C
 * Callers:
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x180051F38 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B896C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ??1CEnumLock@@AEAA@XZ @ 0x1804374DC (--1CEnumLock@@AEAA@XZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18043C234 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18043D2C8 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x1804D83E8 (--1CManageLibraryTaskBase@@MEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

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
    operator delete(this, 0x20uLL);
  }
  return v2;
}
