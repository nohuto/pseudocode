/*
 * XREFs of ?QueryInterface@CEnumUITasks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C6AF0
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1800C6394 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumUITasks::QueryInterface(CEnumUITasks *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CEnumUITasks::QueryInterface'::`2'::qit, a2, a3);
}
