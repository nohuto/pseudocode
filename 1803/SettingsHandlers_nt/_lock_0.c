/*
 * XREFs of _lock_0 @ 0x18001943B
 * Callers:
 *     _onexit_0 @ 0x180019018 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001BAD0 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
