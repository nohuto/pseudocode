/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_692d28014ec34ce244106673737fcf45___ @ 0x180006858
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800058C0 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_692d28014ec34ce244106673737fcf45___(
        const CRawInputProvider::_ForEachListener::__l2::<lambda_692d28014ec34ce244106673737fcf45> *plambda,
        const unsigned int *key,
        CRawInputProvider::RawInputRegistrationInfo *value)
{
  IUnknown *ptr; // rcx
  const unsigned int *v5; // rcx
  const unsigned int *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = key;
  if ( (value->types & 2) != 0 && (signed int)(*plambda->dwMessage - value->dwRegistrationTime) > 0 )
  {
    ptr = value->spListener.ptr_;
    v7 = 0LL;
    if ( ptr->QueryInterface(ptr, &GUID_99a79705_bfc0_4c43_be58_a929322ee203, (void **)&v7) >= 0 )
      (*(void (__fastcall **)(const unsigned int *, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *plambda->callback->vk);
    v5 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(const unsigned int *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return 1LL;
}
