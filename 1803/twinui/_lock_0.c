/*
 * XREFs of _lock_0 @ 0x1800580CD
 * Callers:
 *     _onexit_0 @ 0x180057DF0 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x180058854 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
