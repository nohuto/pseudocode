/*
 * XREFs of ?_RemoveComputer@COfflineMachinePage@@AEAAXXZ @ 0x1803FEB94
 * Callers:
 *     ?OnEvent@COfflineMachinePage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803FE4B0 (-OnEvent@COfflineMachinePage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BA7DC (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnableRemoveComputer@COfflineMachinePage@@AEAAX_N@Z @ 0x1803FE93C (-_EnableRemoveComputer@COfflineMachinePage@@AEAAX_N@Z.c)
 */

void __fastcall COfflineMachinePage::_RemoveComputer(COfflineMachinePage *this, const struct _GUID *a2)
{
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  void *v4; // [rsp+48h] [rbp-20h] BYREF

  if ( (int)IUnknown_QueryCurrentItem(*((struct IUnknown **)this + 27), a2, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v4 + 40LL))(v4, 2147581953LL, &pv) >= 0 )
    {
      if ( (unsigned int)SHQueueUserWorkItem(COfflineMachinePage::_s_RemoveComputer, pv, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        pv = 0LL;
        COfflineMachinePage::_EnableRemoveComputer(this);
        SetTimer(*((HWND *)this + 35), 2uLL, 1000 * *((_DWORD *)this + 72), 0LL);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
