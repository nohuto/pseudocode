/*
 * XREFs of ?Initialize@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBG@Z @ 0x180421980
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::Initialize(
        CImmersiveWindowFactoryBase *this,
        IImmersiveMonitor *pMonitor,
        const wchar_t *pszAppID)
{
  unsigned __int64 v3; // r9
  __int64 result; // rax
  unsigned __int64 v7; // [rsp+20h] [rbp-18h]

  v3 = -1LL;
  do
    ++v3;
  while ( pszAppID[v3] );
  result = _AllocStringWorker<CTCoAllocPolicy>(this, (unsigned int)pMonitor, pszAppID, v3, v7, (wchar_t **)&this->gap38);
  if ( (int)result >= 0 )
    return (*((__int64 (__fastcall **)(HWND__ **, IImmersiveMonitor *, _QWORD))this[-1]._hwnd + 9))(
             &this[-1]._hwnd,
             pMonitor,
             0LL);
  return result;
}
