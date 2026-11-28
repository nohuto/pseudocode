/*
 * XREFs of ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180026F80
 * Callers:
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x180026CB0 (-AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180075670 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18007605C (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x1800761BC (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x1800780C0 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?QueryInterface@CStreamWithLayoutType@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F09E0 (-QueryInterface@CStreamWithLayoutType@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStreamWithLayoutType::QueryInterface(
        CStreamWithLayoutType *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CStreamWithLayoutType::QueryInterface'::`2'::qit, a2, a3);
}
