/*
 * XREFs of _unlock_0 @ 0x180019EF6
 * Callers:
 *     _onexit_0 @ 0x180019A44 (_onexit_0.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001CE50 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}
