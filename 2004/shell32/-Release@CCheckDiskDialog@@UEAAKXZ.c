/*
 * XREFs of ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x18021FA60
 * Callers:
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18021D1B4 (-CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z @ 0x180222308 (-_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z.c)
 *     ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x1802227B0 (-s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ??_GCCheckDiskDialog@@AEAAPEAXI@Z @ 0x18021CAA4 (--_GCCheckDiskDialog@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCheckDiskDialog::Release(CCheckDiskDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CCheckDiskDialog::`scalar deleting destructor'((LPVOID *)this);
  return v1;
}
