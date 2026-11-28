/*
 * XREFs of ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037A2D0
 * Callers:
 *     _lambda_4b52c297514503922703149595c959d6_::operator() @ 0x180379F44 (_lambda_4b52c297514503922703149595c959d6_--operator().c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x18037A870 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAgileObjectContainer::AutoQueryInterface(
        CAgileObjectContainer *this,
        const _GUID *ppv,
        void **riid)
{
  __int64 result; // rax
  const _GUID *dwApartmentId; // [rsp+38h] [rbp+10h] BYREF

  dwApartmentId = ppv;
  *riid = 0LL;
  result = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&dwApartmentId);
  if ( (int)result >= 0 )
  {
    if ( (_DWORD)dwApartmentId == this->_dwObjectApartmentId )
    {
      return ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))this->_punk->QueryInterface)(
               this->_punk,
               &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
               riid);
    }
    else if ( this->_gitPtr.m_agileRef.ptr_ )
    {
      return Microsoft::WRL::AgileRef::InternalResolve(
               &this->_gitPtr.m_agileRef,
               &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
               riid);
    }
    else
    {
      *riid = 0LL;
      return 2147942487LL;
    }
  }
  return result;
}
