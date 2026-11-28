/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18000C688
 * Callers:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x18000BDD0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ??_Ebad_array_new_length@std@@UEAAPEAXI@Z @ 0x18000C420 (--_Ebad_array_new_length@std@@UEAAPEAXI@Z.c)
 *     ??_EJsonEventReaderBase@@MEAAPEAXI@Z @ 0x1801F1470 (--_EJsonEventReaderBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
