/*
 * XREFs of ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180205D10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802058D4 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *newString)
{
  HSTRING *v4; // rsi
  int ActivationFactory; // ebx
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int v23; // [rsp+38h] [rbp-49h] BYREF
  __int64 v24; // [rsp+40h] [rbp-41h] BYREF
  HSTRING v25; // [rsp+48h] [rbp-39h] BYREF
  __int64 v26; // [rsp+50h] [rbp-31h] BYREF
  __int64 v27; // [rsp+58h] [rbp-29h] BYREF
  __int64 v28; // [rsp+60h] [rbp-21h] BYREF
  __int64 v29; // [rsp+68h] [rbp-19h] BYREF
  __int64 v30; // [rsp+70h] [rbp-11h] BYREF
  HSTRING v31; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v32[2]; // [rsp+80h] [rbp-1h] BYREF
  HSTRING string; // [rsp+90h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp+17h] BYREF

  v32[1] = -2LL;
  v4 = (HSTRING *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
  {
    ActivationFactory = 0;
LABEL_49:
    WindowsDuplicateString(*v4, newString);
    return (unsigned int)ActivationFactory;
  }
  v30 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v32[0] = 0LL;
  v25 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419, &v30);
  if ( ActivationFactory >= 0 )
  {
    if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.Application", 0x2Cu, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    ActivationFactory = RoGetActivationFactory(string, &GUID_d81e96f1_a89c_417e_9335_59531026309d, &v29);
    if ( ActivationFactory >= 0 )
    {
      if ( WindowsCreateStringReference(
             L"Windows.Internal.StateRepository.ApplicationResourceResolver",
             0x3Cu,
             &hstringHeader,
             &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      ActivationFactory = RoGetActivationFactory(string, &GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v28);
      if ( ActivationFactory >= 0 )
      {
        WindowsDeleteString(v25);
        v25 = 0LL;
        ActivationFactory = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(this, &v25);
        if ( ActivationFactory >= 0 )
        {
          v6 = v30;
          v7 = v27;
          if ( v27 )
          {
            v27 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v6 + 416LL))(
                                v6,
                                0LL,
                                v25,
                                &v27);
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v29 + 304LL))(
                                  v29,
                                  0LL,
                                  v27,
                                  v32);
            if ( ActivationFactory >= 0 )
            {
              v23 = 0;
              if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v32[0] + 56LL))(v32[0], &v23) < 0 || !v23 )
                ActivationFactory = -2147418113;
              if ( ActivationFactory >= 0 )
              {
                v8 = 0;
                if ( v23 )
                {
                  while ( 1 )
                  {
                    v31 = 0LL;
                    v9 = v32[0];
                    v10 = v24;
                    if ( v24 )
                    {
                      v24 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                    }
                    ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(
                                          v9,
                                          v8,
                                          &v24);
                    if ( ActivationFactory >= 0 )
                    {
                      v11 = v24;
                      WindowsDeleteString(v31);
                      v31 = 0LL;
                      ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 280LL))(
                                            v11,
                                            &v31);
                      if ( ActivationFactory >= 0 )
                        break;
                    }
                    WindowsDeleteString(v31);
                    if ( ++v8 >= v23 )
                      goto LABEL_29;
                  }
                  WindowsDeleteString(v31);
                }
LABEL_29:
                if ( ActivationFactory >= 0 )
                {
                  v12 = v28;
                  v13 = v26;
                  if ( v26 )
                  {
                    v26 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                  }
                  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(
                                        v12,
                                        v24,
                                        &v26);
                  if ( ActivationFactory >= 0 )
                  {
                    v14 = v26;
                    WindowsDeleteString(*v4);
                    *v4 = 0LL;
                    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 96LL))(v14, v4);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  WindowsDeleteString(v25);
  v25 = 0LL;
  v15 = v32[0];
  if ( v32[0] )
  {
    v32[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( ActivationFactory >= 0 )
    goto LABEL_49;
  return (unsigned int)ActivationFactory;
}
