/*
 * XREFs of ?Navigate@CPlaceModeButtonAcc@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x18045F700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaceModeButtonAcc::Navigate(
        CPlaceModeButtonAcc *this,
        NavigateDirection direction,
        IRawElementProviderFragment **ppRetVal)
{
  __int64 v4; // rcx
  int v5; // edx

  *ppRetVal = 0LL;
  if ( this->gap20 )
  {
    v4 = *(_QWORD *)&this->_rc.right;
    if ( v4 )
    {
      if ( direction )
      {
        v5 = direction - 1;
        if ( !v5 || v5 == 1 && this->refcount_ )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 120LL))(v4);
      }
      else
      {
        (**(void (__fastcall ***)(__int64, GUID *, IRawElementProviderFragment **, CPlaceModeButtonAcc *))v4)(
          v4,
          &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
          ppRetVal,
          this);
      }
    }
  }
  return 0LL;
}
