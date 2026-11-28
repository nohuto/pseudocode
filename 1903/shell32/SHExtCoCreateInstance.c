/*
 * XREFs of SHExtCoCreateInstance @ 0x1800AF950
 * Callers:
 *     ?CreateInstance@CInstClassFactoryOld@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180110A40 (-CreateInstance@CInstClassFactoryOld@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18004F6A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 */

__int64 __fastcall SHExtCoCreateInstance(
        const struct _GUID *a1,
        IUnknown *a2,
        DWORD a3,
        unsigned int a4,
        IID *a5,
        LPVOID *a6)
{
  return _SHCoCreateInstance(a1, a2, a3, 1, a4, a5, a6);
}
