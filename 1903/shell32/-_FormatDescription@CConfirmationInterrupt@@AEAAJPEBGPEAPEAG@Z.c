/*
 * XREFs of ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1803B68B8
 * Callers:
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1803B43B0 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000A6F0 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803B7B1C (-_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803B7E20 (-_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?_GetOwnerInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803B7ED4 (-_GetOwnerInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803D9120 (-GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_FormatDescription(
        CConfirmationInterrupt *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const wchar_t *v3; // r13
  __int64 v4; // rbx
  const wchar_t *v5; // r14
  unsigned __int16 *v7; // r15
  const wchar_t *v8; // r12
  HRESULT OwnerInformation; // edi
  unsigned __int16 **v10; // r8
  __int64 v11; // rbx
  int v12; // eax
  unsigned __int16 *v13; // rbx
  int ErrorInformation; // eax
  const WCHAR *v15; // rax
  WCHAR *v16; // rsi
  unsigned __int16 *v18; // [rsp+50h] [rbp-39h]
  unsigned __int16 *v19; // [rsp+58h] [rbp-31h]
  const wchar_t *v20; // [rsp+60h] [rbp-29h]
  unsigned __int16 *v23; // [rsp+78h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int16 *v25; // [rsp+88h] [rbp-1h] BYREF
  LPVOID v26; // [rsp+90h] [rbp+7h] BYREF
  LPVOID v27; // [rsp+98h] [rbp+Fh] BYREF

  v27 = 0LL;
  pv = 0LL;
  v3 = L"<%1 NULL:NameDest>";
  v4 = *((_QWORD *)this + 10);
  v5 = L"<%2 NULL:NameItem>";
  v20 = L"<%3 NULL:OpText>";
  v19 = L"<%4 NULL:Owner>";
  v18 = L"<%5 NULL:Error>";
  v7 = L"<%6 NULL:CreationDateItem>";
  v8 = L"<%7 NULL:StorageProviderNameDest>";
  if ( !v4 )
  {
LABEL_6:
    v26 = 0LL;
    v11 = *((_QWORD *)this + 9);
    if ( v11 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v11 + 40LL))(
                           v11,
                           2147684353LL,
                           &v26);
      if ( OwnerInformation < 0 )
      {
LABEL_26:
        CoTaskMemFree(v26);
        goto LABEL_27;
      }
      v5 = (const wchar_t *)v26;
    }
    v12 = *((_DWORD *)this + 12);
    if ( (v12 & 4) != 0 )
      v20 = (const wchar_t *)*((_QWORD *)this + 8);
    v25 = 0LL;
    if ( (v12 & 8) != 0 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = CConfirmationInterrupt::_GetOwnerInformation(this, &v25);
      if ( OwnerInformation < 0 )
      {
LABEL_25:
        CoTaskMemFree(v25);
        goto LABEL_26;
      }
      v19 = v25;
      v12 = *((_DWORD *)this + 12);
    }
    v13 = 0LL;
    v23 = 0LL;
    if ( (v12 & 0x10) != 0 )
    {
      CoTaskMemFree(0LL);
      ErrorInformation = CConfirmationInterrupt::_GetErrorInformation(this, &v23);
      v13 = v23;
      OwnerInformation = ErrorInformation;
      if ( ErrorInformation < 0 )
      {
LABEL_24:
        CoTaskMemFree(v13);
        goto LABEL_25;
      }
      v12 = *((_DWORD *)this + 12);
      v18 = v23;
    }
    v23 = 0LL;
    if ( (v12 & 0x40) != 0 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = CConfirmationInterrupt::_GetMergeFolderInfo(this, &v23);
      if ( OwnerInformation < 0 )
      {
LABEL_23:
        CoTaskMemFree(v23);
        goto LABEL_24;
      }
      v7 = v23;
    }
    v15 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, (__int64)a2, v3, v5, v20, v19, v18, v7, v8);
    v16 = (WCHAR *)v15;
    if ( v15 )
    {
      OwnerInformation = SHStrDupW(v15, a3);
      LocalFree(v16);
    }
    else
    {
      OwnerInformation = -2147024882;
    }
    goto LABEL_23;
  }
  CoTaskMemFree(0LL);
  OwnerInformation = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v4 + 40LL))(
                       v4,
                       2147684353LL,
                       &v27);
  if ( OwnerInformation >= 0 )
  {
    v3 = (const wchar_t *)v27;
    if ( *((char *)this + 48) >= 0 )
      goto LABEL_6;
    CoTaskMemFree(pv);
    OwnerInformation = Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(
                         *((Windows::Internal::SyncRootHelpers **)this + 10),
                         (struct IShellItem *)&pv,
                         v10);
    if ( OwnerInformation >= 0 )
    {
      v8 = (const wchar_t *)pv;
      goto LABEL_6;
    }
  }
LABEL_27:
  CoTaskMemFree(pv);
  CoTaskMemFree(v27);
  return (unsigned int)OwnerInformation;
}
