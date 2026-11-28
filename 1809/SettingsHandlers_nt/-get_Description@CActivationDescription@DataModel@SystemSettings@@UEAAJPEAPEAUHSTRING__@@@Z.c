/*
 * XREFs of ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetActualErrorCode@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180035D50 (-GetActualErrorCode@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800B8670 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800BB220 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800D4920 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800D4B80 (-GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800D78E0 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024D818 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::get_Description(
        SystemSettings::DataModel::CActivationDescription *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  SystemSettings::DataModel *v4; // rsi
  __int64 (__fastcall *v5)(SystemSettings::DataModel::CActivationDescription *, SystemSettings::DataModel **); // rax
  int String; // ebx
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  SystemSettings::DataModel *v8; // rdi
  __int64 v9; // rbx
  struct SystemSettings::DataModel::CActivationStateSingleton *v10; // rax
  unsigned __int16 **v11; // r8
  unsigned __int16 **v12; // r8
  int v13; // ebx
  struct SystemSettings::DataModel::CActivationStateSingleton *v14; // rax
  SystemSettings::DataModel *v15; // rbx
  unsigned __int16 **v16; // r8
  char *v17; // rbx
  int v18; // ebx
  HSTRING *v19; // r8
  int ActualErrorCode; // edi
  unsigned __int16 **v21; // r8
  int v22; // eax
  unsigned __int16 v24[4]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v25; // [rsp+38h] [rbp-21h]
  __int64 v26; // [rsp+40h] [rbp-19h]
  unsigned __int16 v27[4]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v28; // [rsp+50h] [rbp-9h]
  __int64 v29; // [rsp+58h] [rbp-1h]
  unsigned __int16 v30[4]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v31; // [rsp+68h] [rbp+Fh]
  __int64 v32; // [rsp+70h] [rbp+17h]
  _QWORD v33[3]; // [rsp+78h] [rbp+1Fh] BYREF
  SystemSettings::DataModel *v34; // [rsp+C0h] [rbp+67h] BYREF
  unsigned __int16 *v35; // [rsp+D0h] [rbp+77h] BYREF

  v2 = *(_QWORD *)this;
  *(_QWORD *)v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v4 = 0LL;
  v5 = *(__int64 (__fastcall **)(SystemSettings::DataModel::CActivationDescription *, SystemSettings::DataModel **))(v2 + 80);
  memset(v33, 0, sizeof(v33));
  String = v5(this, &v34);
  if ( String >= 0 && (_BYTE)v34 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      v8 = v34;
      v9 = *((_QWORD *)Current + 240);
      if ( v9 )
        v8 = (SystemSettings::DataModel *)*((_QWORD *)Current + 240);
      v10 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      if ( v9 )
      {
        *(_QWORD *)v30 = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        *(_QWORD *)v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        if ( SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(v10, &v35) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
          v31 = -1LL;
          v32 = -1LL;
          if ( (int)SystemSettings::DataModel::GetResourceStringById(
                      (SystemSettings::DataModel *)L"SystemSettings_Activation_EXPIRING_START",
                      (STRSAFE_LPWSTR *)v30,
                      v11) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
            v28 = -1LL;
            v29 = -1LL;
            if ( (int)SystemSettings::DataModel::GetResourceStringById(v8, (STRSAFE_LPWSTR *)v27, v12) >= 0 )
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v24,
                (size_t *)L"%ws %ws %ws",
                *(_QWORD *)v30,
                v35,
                *(_QWORD *)v27);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v30);
      }
      else
      {
        v13 = *((_DWORD *)v10 + 496);
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v14 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        if ( v13 )
        {
          v17 = (char *)*((_QWORD *)v14 + 249);
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v24,
            v17,
            0xFFFFFFFFFFFFFFFFuLL);
        }
        else
        {
          v15 = (SystemSettings::DataModel *)*((_QWORD *)v14 + 237);
          if ( v15 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
            v25 = -1LL;
            v26 = -1LL;
            SystemSettings::DataModel::GetResourceStringById(v15, (STRSAFE_LPWSTR *)v24, v16);
          }
        }
      }
    }
    LODWORD(v35) = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 495);
    v18 = (int)v35;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    ActualErrorCode = 0;
    if ( (unsigned int)(v18 + 1073417708) <= 1 )
    {
      ActualErrorCode = CActivationErrorHelperT<CEmptyType>::GetActualErrorCode(v18, &v35);
      if ( ActualErrorCode < 0 )
      {
LABEL_24:
        CProviderUtils::LogError(ActualErrorCode, 0x1C22u);
LABEL_25:
        String = SystemSettings::DataModel::WindowsCreateString(v4, (unsigned __int16 *)a2, v19);
        goto LABEL_26;
      }
      v18 = (int)v35;
    }
    if ( v18 < 0 )
    {
      *(_QWORD *)v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      *(_QWORD *)v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
      v31 = -1LL;
      v32 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Activation_ErrorCode",
        (STRSAFE_LPWSTR *)v30,
        v21);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)v27,
                  (size_t *)L"%ws 0x%X",
                  *(_QWORD *)v30,
                  (unsigned int)v18) >= 0 )
      {
        v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v33,
                (size_t *)L"%ws %ws",
                *(_QWORD *)v24,
                *(_QWORD *)v27);
        v4 = (SystemSettings::DataModel *)v33[0];
        ActualErrorCode = v22;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v27);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v30);
    }
    if ( ActualErrorCode >= 0 )
      goto LABEL_25;
    goto LABEL_24;
  }
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v24);
  return (unsigned int)String;
}
