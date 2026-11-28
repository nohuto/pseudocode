/*
 * XREFs of ?InitializeEx@CSearchConnectorFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18045A350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchConnectorFolder::InitializeEx(
        struct _ITEMIDLIST_RELATIVE **this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _PERSIST_FOLDER_TARGET_INFO *a4)
{
  return CSearchConnectorFolder::Initialize(this, a3);
}
