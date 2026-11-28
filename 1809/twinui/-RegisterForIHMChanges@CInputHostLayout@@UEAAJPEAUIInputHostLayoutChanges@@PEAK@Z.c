/*
 * XREFs of ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z @ 0x18002CA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::RegisterForIHMChanges(
        CInputHostLayout *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register((CInputHostLayout *)((char *)this + 72), a2, a3);
}
