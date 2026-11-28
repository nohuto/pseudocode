/*
 * XREFs of SHExtCoCreateInstance @ 0x1800A0780
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18003AD48 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 */

__int64 __fastcall SHExtCoCreateInstance(const struct _GUID *a1, IUnknown *a2, DWORD a3, int a4, IID *a5, LPVOID *a6)
{
  return _SHCoCreateInstance(a1, a2, a3, 1, a4, a5, a6);
}
