/*
 * XREFs of ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18004CB3C
 * Callers:
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x180012EB0 (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18001BC78 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18004BDA0 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18004C638 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18004C714 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z @ 0x18004D33C (-_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 */

__int64 __fastcall CByteHashTable::_GetValueWorker(
        CByteHashTable *this,
        struct CByteHashTable::BHASHENTRY *a2,
        unsigned __int8 **a3,
        int *a4,
        unsigned __int8 *a5,
        size_t Size)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !a2 )
    return (unsigned int)-2147319765;
  if ( !a5 )
    goto LABEL_5;
  if ( (_DWORD)Size != *((_DWORD *)this + 6) )
    return (unsigned int)-2147319765;
  memcpy_0(a5, (char *)a2 + *((unsigned int *)this + 7), (unsigned int)Size);
LABEL_5:
  if ( a3 )
    *a3 = (unsigned __int8 *)a2 + *((unsigned int *)this + 7);
  return v6;
}
