/*
 * XREFs of _lock_0 @ 0x18009CD2F
 * Callers:
 *     _onexit_0 @ 0x18009C9D4 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18009D704 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
