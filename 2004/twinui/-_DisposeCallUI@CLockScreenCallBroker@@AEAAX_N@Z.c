/*
 * XREFs of ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x180293598
 * Callers:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x180293754 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004E5F4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x180292E00 (--_GCMarshaledInterface@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLockScreenCallBroker::_DisposeCallUI(CLockScreenCallBroker *this, char a2)
{
  __int64 *v3; // rdi
  __int64 v4; // rcx
  __int64 *v5; // rbx
  int Error; // ebp
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v9; // [rsp+60h] [rbp+18h] BYREF

  v3 = (__int64 *)((char *)this + 328);
  v4 = *((_QWORD *)this + 41);
  if ( v4 )
  {
    if ( a2 && !*((_BYTE *)this + 224) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)*v3 + 48LL))(
        *v3,
        SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32));
      v4 = *v3;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
    v5 = (__int64 *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      *v5 = 0LL;
      *v5 = 0LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      SystemTimeAsFileTime.dwLowDateTime = 2;
      v9 = (IUnknown *)*v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
      Error = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                v5,
                &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926,
                &v9,
                (int *)&SystemTimeAsFileTime);
      if ( Error >= 0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback, v5, 0LL);
        if ( ThreadpoolTimer )
        {
          SystemTimeAsFileTime.dwLowDateTime = -300000000;
          SystemTimeAsFileTime.dwHighDateTime = -1;
          SetThreadpoolTimer(ThreadpoolTimer, &SystemTimeAsFileTime, 0, 0);
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        if ( Error >= 0 )
          goto LABEL_16;
      }
      CMarshaledInterface::`scalar deleting destructor'((CMarshaledInterface *)v5, 1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v3 + 64LL))(*v3);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  }
  *((_BYTE *)this + 224) = 0;
}
