/*
 * XREFs of LocalOpenClassesRoot @ 0x18005CD80
 * Callers:
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LocalOpenClassesRoot(__int64 a1, __int64 a2, __int64 a3)
{
  return OpenClassesRootInternal(a1, a2, a3, 0LL);
}
