/*
 * XREFs of ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x1801A8AF8
 * Callers:
 *     ??_GCProcessAndThreadRefHost@@UEAAPEAXI@Z @ 0x1801A7BF0 (--_GCProcessAndThreadRefHost@@UEAAPEAXI@Z.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801A8000 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CThreadRefHost::WaitForRefs(CThreadRefHost *this)
{
  __int64 v2; // rcx
  tagMSG Msg; // [rsp+20h] [rbp-48h] BYREF

  SHSetThreadRef(0LL);
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  while ( *((_DWORD *)this + 2) )
  {
    if ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
}
