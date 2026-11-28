/*
 * XREFs of ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x180158578
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180156130 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800B8374 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B83E4 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 */

__int64 __fastcall CAutoplayDialog::_UpdateConsent(CAutoplayDialog *this, struct IAutoplayHandler *a2, __int64 a3)
{
  __int64 v5; // rax
  int ObjectProperties; // ebx
  __int64 v7; // r8
  LONG v8; // eax
  signed int LastError; // eax
  __int64 v10; // rcx
  unsigned int v12; // [rsp+40h] [rbp-C0h]
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+58h] [rbp-A8h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR packageFullName; // [rsp+68h] [rbp-98h] BYREF
  OLECHAR *v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+78h] [rbp-88h]
  int v19; // [rsp+88h] [rbp-78h]
  PSID Sid[2]; // [rsp+90h] [rbp-70h] BYREF
  OLECHAR sz[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+F0h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Broker_Device_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)Sid);
  v5 = *(_QWORD *)a2;
  packageFullName = 0LL;
  ObjectProperties = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(v5 + 200))(a2, &packageFullName);
  if ( ObjectProperties >= 0 && packageFullName && *packageFullName )
  {
    packageFamilyNameLength = 65;
    v8 = PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName);
    ObjectProperties = v8;
    if ( v8 > 0 )
      ObjectProperties = (unsigned __int16)v8 | 0x80070000;
    if ( ObjectProperties >= 0 )
    {
      ObjectProperties = AppContainerDeriveSidFromMoniker(packageFamilyName, Sid);
      if ( ObjectProperties >= 0 )
      {
        StringSid = 0LL;
        if ( ConvertSidToStringSidW(Sid[0], &StringSid) )
        {
          if ( dword_1805A0D2C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)tls_index)
                                           + 4LL) )
          {
            Init_thread_header(&dword_1805A0D2C);
            if ( dword_1805A0D2C == -1 )
            {
              *(DEVPROPKEY *)byte_18059FAC0 = DEVPKEY_DeviceInterface_ClassGuid;
              dword_18059FAD4 = 0;
              qword_18059FAD8 = 0LL;
              Init_thread_footer(&dword_1805A0D2C);
            }
          }
          ObjectProperties = DevGetObjectProperties(1LL, *((_QWORD *)this + 2), 0LL, 1LL);
          if ( ObjectProperties >= 0 )
          {
            if ( v12 == 1 && MEMORY[0x10] == 4 )
            {
              v10 = MEMORY[0] - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
              if ( MEMORY[0] == *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1 )
                v10 = MEMORY[8] - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
              if ( !v10 && MEMORY[0x20] == 13 )
              {
                if ( StringFromGUID2(MEMORY[0x28], sz, 39) )
                {
                  ppv = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  ObjectProperties = CoCreateInstance(
                                       &CLSID_DeviceAccessPolicyManager,
                                       0LL,
                                       1u,
                                       &GUID_02a175a2_f59b_4490_8008_da0592239633,
                                       &ppv);
                  if ( ObjectProperties >= 0 )
                  {
                    v17 = sz;
                    v19 = 1;
                    v18 = 0;
                    ObjectProperties = (*(__int64 (__fastcall **)(LPVOID, LPWSTR, OLECHAR **, __int64))(*(_QWORD *)ppv + 64LL))(
                                         ppv,
                                         StringSid,
                                         &v17,
                                         1LL);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                }
                else
                {
                  ObjectProperties = -2147418113;
                }
              }
            }
            DevFreeObjectProperties(v12, 0LL);
          }
          LocalFree(StringSid);
        }
        else
        {
          LastError = GetLastError();
          ObjectProperties = LastError;
          if ( LastError > 0 )
            ObjectProperties = (unsigned __int16)LastError | 0x80070000;
        }
        LocalFree(Sid[0]);
      }
    }
    CoTaskMemFree((LPVOID)packageFullName);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Broker_Device_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)Sid);
  return (unsigned int)ObjectProperties;
}
