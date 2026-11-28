/*
 * XREFs of ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x180052680
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x1800527D0 (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180054DB0 (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::PerformDelayedInitialization(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rsi
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)&MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_ServiceInitStop, a3);
  if ( (int)SHGetDefaultConnectedIdentityProvider((struct _GUID *)&hstringHeader) < 0 )
    goto LABEL_10;
  v5 = *((_QWORD *)this + 31);
  if ( v5 )
  {
    *((_QWORD *)this + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (int)GetIdentityProviderForConnectedUser((const struct _GUID *)&hstringHeader, v4, (void **)this + 31) < 0
    || ((v6 = *((_QWORD *)this + 31)) == 0
      ? (result = 0LL)
      : (result = (*(__int64 (__fastcall **)(__int64, char *, __int64, char *))(*(_QWORD *)v6 + 72LL))(
                    v6,
                    (char *)this + 136,
                    192LL,
                    (char *)this + 240)),
        (int)result >= 0) )
  {
LABEL_10:
    v12 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Networking.Connectivity.NetworkInformation",
      0x33u,
      0x32u);
    v8 = v12;
    v9 = (_QWORD *)((char *)this + 256);
    v10 = *((_QWORD *)this + 32);
    if ( v10 )
    {
      *v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    result = RoGetActivationFactory(v8, &GUID_5074f851_950d_4165_9c15_365619481eea, (char *)this + 256);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v9 + 96LL))(
               *v9,
               ((unsigned __int64)this + 144) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 40) >> 64),
               (char *)this + 264);
  }
  return result;
}
