/*
 * XREFs of _unlock_0 @ 0x180019A97
 * Callers:
 *     _onexit_0 @ 0x1800195E4 (_onexit_0.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001CA60 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}
