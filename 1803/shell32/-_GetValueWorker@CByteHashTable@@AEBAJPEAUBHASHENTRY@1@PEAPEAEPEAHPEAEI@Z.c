/*
 * XREFs of ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x180072F34
 * Callers:
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x180071DCC (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180072DB0 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180072FC4 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x180324AD8 (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 */

__int64 __fastcall CByteHashTable::_GetValueWorker(
        CByteHashTable *this,
        struct CByteHashTable::BHASHENTRY *a2,
        unsigned __int8 **a3,
        int *a4,
        unsigned __int8 *a5,
        size_t Size)
{
  signed int v9; // ebx

  v9 = a2 == 0LL ? 0x8002802B : 0;
  if ( a2 )
  {
    if ( a5 )
    {
      v9 = *((_DWORD *)this + 6) != (_DWORD)Size ? 0x8002802B : 0;
      if ( (_DWORD)Size == *((_DWORD *)this + 6) )
        memcpy_0(a5, (char *)a2 + *((unsigned int *)this + 7), (unsigned int)Size);
    }
    if ( v9 >= 0 && a3 )
      *a3 = (unsigned __int8 *)a2 + *((unsigned int *)this + 7);
  }
  return (unsigned int)v9;
}
