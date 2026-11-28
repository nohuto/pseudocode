/*
 * XREFs of ?QueryStatus@CMenuSite@@UEAAJPEBU_GUID@@KQEAU_tagOLECMD@@PEAU_tagOLECMDTEXT@@@Z @ 0x18050A930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSite::QueryStatus(
        CMenuSite *this,
        const struct _GUID *a2,
        __int64 a3,
        struct _tagOLECMD *const a4,
        struct _tagOLECMDTEXT *a5)
{
  return IUnknown_QueryStatus(*((_QWORD *)this + 7), a2, a3, a4);
}
