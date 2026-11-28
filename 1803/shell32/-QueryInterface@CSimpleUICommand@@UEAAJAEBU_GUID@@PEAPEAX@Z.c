/*
 * XREFs of ?QueryInterface@CSimpleUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DB240
 * Callers:
 *     ?QueryInterface@CSimpleUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE9A0 (-QueryInterface@CSimpleUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSimpleUICommand::QueryInterface(CSimpleUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180505F40, a2, a3);
}
