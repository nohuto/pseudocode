/*
 * XREFs of ?s_DestroyCallback@?$CHashTable@UAssocCapabilityEntry@@G@@CAXPEAEIPEAX@Z @ 0x18021C750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback(
        unsigned __int8 *a1,
        __int64 a2,
        void (__fastcall **a3)(_QWORD))
{
  (*a3)(*(_QWORD *)a1);
}
