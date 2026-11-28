/*
 * XREFs of ?GetSelection@LaunchExecuteCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LaunchExecuteCommandBase::GetSelection(
        LaunchExecuteCommandBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 13))(
           *((_QWORD *)this + 13),
           a2,
           a3);
}
