/*
 * XREFs of ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x18013A130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055B28 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18005638C (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z @ 0x180147F30 (-_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180417838 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x18041832C (-IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Disable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  int *v2; // r8
  signed int IsHostedWindow; // esi
  char v4; // r14
  HWND v5; // rdx
  void **v6; // r9
  __int64 *v7; // rax
  bool v8; // al
  unsigned __int8 *Data4; // [rsp+60h] [rbp+30h] BYREF
  struct _GUID v11; // [rsp+68h] [rbp+38h] BYREF
  IUnknown *v12; // [rsp+78h] [rbp+48h] BYREF

  if ( IsWindow(*((HWND *)this + 7)) )
  {
    IsHostedWindow = 0;
    if ( !*((_BYTE *)this + 68) )
    {
      v4 = *((_BYTE *)this + 64) & 1;
      if ( (*((_BYTE *)this + 64) & 4) != 0 )
        goto LABEL_8;
      IsHostedWindow = CallerIdentity::IsHostedWindow(*((HWND *)this + 7), (HWND)&Data4, v2);
      if ( IsHostedWindow >= 0 )
      {
        if ( (_DWORD)Data4 )
          IsHostedWindow = -2147467259;
        if ( IsHostedWindow >= 0 )
        {
LABEL_8:
          *(_QWORD *)&v11.Data1 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          if ( (int)CallerIdentity::GetCoreApplicationViewForWindow(*((CallerIdentity **)this + 7), v5, &v11, v6) >= 0
            && (*(int (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)&v11.Data1 + 88LL))(
                 *(_QWORD *)&v11.Data1,
                 ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 8) >> 64),
                 (char *)this + 88) >= 0 )
          {
            *(_QWORD *)v11.Data4 = 0LL;
            Data4 = v11.Data4;
            v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&Data4);
            if ( (int)Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                        *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v11.Data1,
                        v7) >= 0 )
            {
              LODWORD(Data4) = 2;
              v12 = *(IUnknown **)v11.Data4;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
              Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                (__int64 *)this + 9,
                &GUID_00000037_0000_0000_c000_000000000046,
                &v12,
                (int *)&Data4);
            }
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v11.Data4);
          }
          if ( Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(*((HWND *)this + 7))
            || v4 && !(unsigned int)IsImmersiveWindow(*((_QWORD *)this + 7)) )
          {
            *((_BYTE *)this + 68) = !EnableWindow(*((HWND *)this + 7), 0);
          }
          else
          {
            v8 = (unsigned int)DisableImmersiveOwner(*((_QWORD *)this + 7)) != 0;
            *((_BYTE *)this + 68) = v8;
            if ( !v8 )
              IsHostedWindow = ResultFromKnownLastError();
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147023496;
  }
  return (unsigned int)IsHostedWindow;
}
