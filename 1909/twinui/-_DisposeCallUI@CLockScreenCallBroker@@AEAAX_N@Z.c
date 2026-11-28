/*
 * XREFs of ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x1802C369C
 * Callers:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802C3854 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004F020 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x1802C2F30 (--_GCMarshaledInterface@@QEAAPEAXI@Z.c)
 */

void __fastcall CLockScreenCallBroker::_DisposeCallUI(CLockScreenCallBroker *this, char a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rcx
  Microsoft::WRL::WeakRef *v5; // rax
  __int64 *v6; // rbx
  int Error; // ebp
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = (__int64 *)((char *)this + 328);
  v4 = *((_QWORD *)this + 41);
  if ( v4 )
  {
    if ( a2 && !*((_BYTE *)this + 224) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)*v2 + 48LL))(
        *v2,
        SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32));
      v4 = *v2;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
    v5 = (Microsoft::WRL::WeakRef *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      *(_QWORD *)v5 = 0LL;
      v6 = (__int64 *)Microsoft::WRL::WeakRef::WeakRef(v5);
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v10 = (IUnknown *)*v2;
      SystemTimeAsFileTime.dwLowDateTime = 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
      Error = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                v6,
                &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926,
                &v10,
                (int *)&SystemTimeAsFileTime);
      if ( Error >= 0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback, v6, 0LL);
        if ( ThreadpoolTimer )
        {
          SystemTimeAsFileTime.dwHighDateTime = -1;
          SystemTimeAsFileTime.dwLowDateTime = -300000000;
          SetThreadpoolTimer(ThreadpoolTimer, &SystemTimeAsFileTime, 0, 0);
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        if ( Error >= 0 )
          goto LABEL_16;
      }
      CMarshaledInterface::`scalar deleting destructor'((CMarshaledInterface *)v6, 1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 64LL))(*v2);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  *((_BYTE *)this + 224) = 0;
}
