/*
 * XREFs of ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x18045A100
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18009A4B0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180297230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Detail.c)
 *     ?GetHomeGroupWakeTimeout@@YAKXZ @ 0x180357A4C (-GetHomeGroupWakeTimeout@@YAKXZ.c)
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x18035BC0C (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x180423320 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     ??$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x18045985C (--$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCWakeUI@@@12@XZ.c)
 *     ?_CleanupWaitWorkerWindow@CWakeFlow@@AEAAXXZ @ 0x18045A514 (-_CleanupWaitWorkerWindow@CWakeFlow@@AEAAXXZ.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18045AA4C (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

signed int __fastcall CWakeFlow::StartFlow(
        CWakeFlow *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  signed int result; // eax
  __int64 *v12; // rax
  volatile int *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  HANDLE EventW; // rax
  int HomeGroupWakeTimeout; // eax
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+30h] [rbp-58h] BYREF
  int v20; // [rsp+38h] [rbp-50h] BYREF

  WakeHomeGroupComputer(a4);
  CoTaskMemFree(*((LPVOID *)this + 10));
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  result = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a4, v10, v18, (char **)this + 10);
  v20 = result;
  if ( result >= 0 )
  {
    v12 = Microsoft::WRL::Details::Make<CWakeUI,>(&v19);
    v13 = (volatile int *)*v12;
    *v12 = 0LL;
    v14 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = v13;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    v15 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWakeUI>::Release(v15, v13);
    }
    result = *((_QWORD *)this + 8) == 0LL ? 0x8007000E : 0;
    v20 = result;
    if ( *((_QWORD *)this + 8) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 11) = EventW;
      result = EventW ? 0 : ResultFromKnownLastError();
      v20 = result;
      if ( result >= 0 )
      {
        v20 = CWakeFlow::_SetupWaitWorkerWindow(this, a3);
        if ( v20 >= 0 )
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD, HWND, const unsigned __int16 *, unsigned __int64))(**((_QWORD **)this + 8) + 24LL))(
                  *((_QWORD *)this + 8),
                  a2,
                  a4,
                  ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
          if ( v20 >= 0 )
          {
            HomeGroupWakeTimeout = GetHomeGroupWakeTimeout();
            SetTimer(*((HWND *)this + 4), 1uLL, 1000 * HomeGroupWakeTimeout, 0LL);
            SHProcessMessagesUntilEventsEx(0LL, (void **)this + 11, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
            (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8), &v20);
          }
          CWakeFlow::_CleanupWaitWorkerWindow(this);
        }
        SafeCloseHandle((void **)this + 11);
        return v20;
      }
    }
  }
  return result;
}
