/*
 * XREFs of ?_EnsureInitialized@CRemoveMediaServerCommand@@AEAAJXZ @ 0x18023B318
 * Callers:
 *     ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180236F50 (-GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveMediaServerCommand::_EnsureInitialized(CRemoveMediaServerCommand *this)
{
  HRESULT result; // eax

  result = 0;
  if ( !*((_BYTE *)this + 96) )
  {
    result = CoCreateInstance(
               (const IID *const)((char *)this + 100),
               0LL,
               1u,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               (LPVOID *)this + 11);
    if ( result >= 0 )
      *((_BYTE *)this + 96) = 1;
  }
  return result;
}
