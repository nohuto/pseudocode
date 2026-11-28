/*
 * XREFs of ?s_DestroyCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z @ 0x1800CCE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback(
        unsigned __int8 *a1,
        __int64 a2,
        void (__fastcall **a3)(unsigned __int8 *))
{
  (*a3)(a1);
}
