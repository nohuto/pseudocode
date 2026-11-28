/*
 * XREFs of LocalBaseRegEnumValue @ 0x180032CE0
 * Callers:
 *     RegEnumValueA @ 0x180062A40 (RegEnumValueA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LocalBaseRegEnumValue(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  return BaseRegEnumValueOld(a1, a5, a6, a7);
}
