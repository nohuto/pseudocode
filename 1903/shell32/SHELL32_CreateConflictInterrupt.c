/*
 * XREFs of SHELL32_CreateConflictInterrupt @ 0x18027B140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CreateConflictInterrupt(
        const struct CONFIRM_CONFLICT_PARAMS *a1,
        struct ISyncMgrConflictItems *a2,
        struct IConflictOperationScheduler *a3,
        IID *a4,
        void **a5)
{
  return CConflictInterrupt::s_CreateInstance(a1, a2, a3, a4, a5);
}
