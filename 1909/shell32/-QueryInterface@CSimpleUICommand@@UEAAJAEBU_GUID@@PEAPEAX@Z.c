/*
 * XREFs of ?QueryInterface@CSimpleUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180228870
 * Callers:
 *     ?QueryInterface@CSimpleUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011A3B0 (-QueryInterface@CSimpleUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSimpleUICommand::QueryInterface(CSimpleUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805820B0, a2, a3);
}
