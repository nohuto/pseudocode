/*
 * XREFs of sub_18001B740 @ 0x18001B740
 * Callers:
 *     sub_18001B4E0 @ 0x18001B4E0 (sub_18001B4E0.c)
 *     sub_18001B5A0 @ 0x18001B5A0 (sub_18001B5A0.c)
 *     sub_18001B660 @ 0x18001B660 (sub_18001B660.c)
 *     sub_18012FE50 @ 0x18012FE50 (sub_18012FE50.c)
 * Callees:
 *     sub_18025BE20 @ 0x18025BE20 (sub_18025BE20.c)
 */

__int64 __fastcall sub_18001B740(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_18025BE20((LPVOID)a1);
  return v1;
}
