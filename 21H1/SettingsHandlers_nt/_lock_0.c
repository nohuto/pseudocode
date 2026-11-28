/*
 * XREFs of _lock_0 @ 0x180235AEA
 * Callers:
 *     _onexit_0 @ 0x180235764 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1802388F0 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
