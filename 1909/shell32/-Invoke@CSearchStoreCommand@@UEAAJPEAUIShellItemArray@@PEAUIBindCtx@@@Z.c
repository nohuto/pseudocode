/*
 * XREFs of ?Invoke@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180237A90
 * Callers:
 *     ?Invoke@CSearchStoreCommand@@WDA@EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18011A570 (-Invoke@CSearchStoreCommand@@WDA@EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSearchStoreCommand::Invoke(
        CSearchStoreCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return CSimpleUICommand::Invoke(this, a2, a3);
}
