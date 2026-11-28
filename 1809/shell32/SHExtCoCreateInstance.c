/*
 * XREFs of SHExtCoCreateInstance @ 0x18007D900
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007E870 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 */

__int64 __fastcall SHExtCoCreateInstance(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  return _SHCoCreateInstance(a1, a2, a3, 1LL, a4, a5, a6);
}
