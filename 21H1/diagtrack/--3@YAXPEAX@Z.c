/*
 * XREFs of ??3@YAXPEAX@Z @ 0x1801646F0
 * Callers:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x180163E70 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ??_Ebad_array_new_length@std@@UEAAPEAXI@Z @ 0x1801644A0 (--_Ebad_array_new_length@std@@UEAAPEAXI@Z.c)
 *     ??_EJsonEventReaderBase@@MEAAPEAXI@Z @ 0x1802479F0 (--_EJsonEventReaderBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
