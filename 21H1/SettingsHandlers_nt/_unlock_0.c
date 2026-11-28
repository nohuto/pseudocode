/*
 * XREFs of _unlock_0 @ 0x180235AF6
 * Callers:
 *     _onexit_0 @ 0x180235764 (_onexit_0.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x180238980 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}
