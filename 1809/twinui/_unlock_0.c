/*
 * XREFs of _unlock_0 @ 0x18009CD3B
 * Callers:
 *     _onexit_0 @ 0x18009C9D4 (_onexit_0.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18009D794 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}
