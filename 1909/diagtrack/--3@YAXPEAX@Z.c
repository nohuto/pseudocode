/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18000C7B8
 * Callers:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x18000BEF0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ??_Ebad_array_new_length@std@@UEAAPEAXI@Z @ 0x18000C550 (--_Ebad_array_new_length@std@@UEAAPEAXI@Z.c)
 *     ??_EJsonEventReaderBase@@MEAAPEAXI@Z @ 0x1801FA080 (--_EJsonEventReaderBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
