/*
 * XREFs of _lock_0 @ 0x180019F4A
 * Callers:
 *     _onexit_0 @ 0x180019AA4 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001CE20 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
