/*
 * XREFs of ?_Free@_bstr_t@@AEAAXXZ @ 0x18014C93C
 * Callers:
 *     ??1_bstr_t@@QEAA@XZ @ 0x18014C930 (--1_bstr_t@@QEAA@XZ.c)
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18014CD60 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x18014F520 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 *     _dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty__ @ 0x18025F5C0 (_dynamic_atexit_destructor_for__SystemSettings--WorkplaceHandlers--CEnrollmentHelper--_stringPro.c)
 * Callees:
 *     <none>
 */

void __fastcall _bstr_t::_Free(_bstr_t *this)
{
  __int64 v1; // rbx
  void *v3; // rcx

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( *(_QWORD *)v1 )
      {
        SysFreeString(*(BSTR *)v1);
        *(_QWORD *)v1 = 0LL;
      }
      v3 = *(void **)(v1 + 8);
      if ( v3 )
      {
        operator delete[](v3);
        *(_QWORD *)(v1 + 8) = 0LL;
      }
      operator delete((void *)v1);
    }
    *(_QWORD *)this = 0LL;
  }
}
