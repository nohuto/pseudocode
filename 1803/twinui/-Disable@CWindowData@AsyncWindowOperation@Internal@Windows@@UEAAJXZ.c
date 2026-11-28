/*
 * XREFs of ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1800E1A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z @ 0x1800EE018 (-_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1802A2C00 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CBCA0 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1803CC6BC (-IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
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
  __int64 v8; // rcx
  bool v9; // al
  unsigned __int8 *Data4; // [rsp+60h] [rbp+30h] BYREF
  struct _GUID v12; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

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
          *(_QWORD *)&v12.Data1 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          if ( (int)CallerIdentity::GetCoreApplicationViewForWindow(*((CallerIdentity **)this + 7), v5, &v12, v6) >= 0
            && (*(int (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)&v12.Data1 + 88LL))(
                 *(_QWORD *)&v12.Data1,
                 ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 8) >> 64),
                 (char *)this + 88) >= 0 )
          {
            *(_QWORD *)v12.Data4 = 0LL;
            Data4 = v12.Data4;
            v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&Data4);
            if ( (int)Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                        *(_QWORD *)&v12.Data1,
                        v7) >= 0 )
            {
              LODWORD(Data4) = 2;
              v13 = *(_QWORD *)v12.Data4;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
              Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                (__int64 *)this + 9,
                (__int64)&GUID_00000037_0000_0000_c000_000000000046,
                &v13,
                (unsigned int *)&Data4);
            }
            v8 = *(_QWORD *)v12.Data4;
            if ( *(_QWORD *)v12.Data4 )
            {
              *(_QWORD *)v12.Data4 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            }
          }
          if ( Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(*((HWND *)this + 7))
            || v4 && !(unsigned int)IsImmersiveWindow(*((_QWORD *)this + 7)) )
          {
            *((_BYTE *)this + 68) = !EnableWindow(*((HWND *)this + 7), 0);
          }
          else
          {
            v9 = (unsigned int)DisableImmersiveOwner(*((_QWORD *)this + 7)) != 0;
            *((_BYTE *)this + 68) = v9;
            if ( !v9 )
              IsHostedWindow = ResultFromKnownLastError();
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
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
