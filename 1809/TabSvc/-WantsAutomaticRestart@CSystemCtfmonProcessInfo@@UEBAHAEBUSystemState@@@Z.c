/*
 * XREFs of ?WantsAutomaticRestart@CSystemCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x18001B640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSystemCtfmonProcessInfo::WantsAutomaticRestart(
        CSystemCtfmonProcessInfo *this,
        const struct SystemState *a2)
{
  return (*(__int64 (__fastcall **)(CSystemCtfmonProcessInfo *, const struct SystemState *))(*(_QWORD *)this + 8LL))(
           this,
           a2);
}
