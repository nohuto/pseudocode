/*
 * XREFs of ?OpenStorage@CSFStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x18045B000
 * Callers:
 *     <none>
 * Callees:
 *     ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x18045B5A4 (-_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSFStorage::OpenStorage(
        CSFStorage *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int a6,
        struct IStorage **a7)
{
  unsigned int v7; // eax

  v7 = CSFStorage::_BindByName(
         (CSFStorage *)((char *)this - 8),
         a2,
         a3,
         a4,
         &GUID_0000000b_0000_0000_c000_000000000046,
         (void **)a7);
  return MapWin32ErrorToSTG(v7);
}
