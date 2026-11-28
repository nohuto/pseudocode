/*
 * XREFs of _unlock_0 @ 0x180239A96
 * Callers:
 *     _onexit_0 @ 0x180239704 (_onexit_0.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18023C920 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}
