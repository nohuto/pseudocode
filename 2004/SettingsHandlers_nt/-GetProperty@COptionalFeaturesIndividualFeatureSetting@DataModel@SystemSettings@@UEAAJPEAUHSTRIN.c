/*
 * XREFs of ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016F940
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005D178 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0COptionalFeaturesInstall@DataModel@SystemSettings@@QEAA@XZ @ 0x180170118 (--0COptionalFeaturesInstall@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x18017076C (-CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z.c)
 *     ?CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x180170DC4 (-CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::GetProperty(
        SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int v6; // esi
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rax
  const unsigned __int16 *v10; // rbp
  char v11; // r13
  __int64 v12; // rbx
  __int64 v13; // rdi
  SystemSettings::DataModel::COptionalFeaturesInstall *v14; // rax
  __int64 v15; // r15
  int v16; // eax
  unsigned int v17; // ebp
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  __int64 v23; // rax
  _QWORD *v24; // rcx
  const WCHAR *v25; // rax
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  int v28; // eax
  unsigned int v29; // edi
  struct SystemSettings::DataModel::COptionalFeaturesUninstall *v30; // rbx
  __int64 v31; // rdx
  _QWORD *v32; // r15
  const WCHAR *v33; // rax
  const WCHAR *v34; // rax
  const WCHAR *v35; // rax
  const WCHAR *v36; // rax
  struct IInspectable **v37; // rdx
  const WCHAR *v39; // rax
  struct IInspectable **v40; // r8
  const WCHAR *v41; // rax
  char v42; // bl
  int PVStatics; // eax
  __int64 v44; // rdx
  const WCHAR *v45; // rax
  unsigned int v46; // ebx
  int v47; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct SystemSettings::DataModel::COptionalFeaturesUninstall *v49; // [rsp+80h] [rbp+18h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  v6 = 0;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"FeatureName", -1, 0) == 2 )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 30);
    goto LABEL_48;
  }
  v9 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v9, -1, L"InstallFeatureAction", -1, 0) == 2 )
  {
    v49 = (struct SystemSettings::DataModel::COptionalFeaturesUninstall *)*((_QWORD *)this + 53);
    v10 = (const unsigned __int16 *)*((_QWORD *)this + 30);
    v11 = *((_BYTE *)this + 457);
    v12 = 0LL;
    v13 = 0LL;
    v14 = (SystemSettings::DataModel::COptionalFeaturesInstall *)operator new(
                                                                   0x130uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
    v15 = 0LL;
    if ( v14 )
    {
      v13 = SystemSettings::DataModel::COptionalFeaturesInstall::COptionalFeaturesInstall(v14);
      v15 = v13;
    }
    if ( v15 )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v15 + 272,
              v10,
              0xFFFFFFFFFFFFFFFFuLL);
      v17 = v16;
      if ( v16 < 0 )
      {
        v18 = 862LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
          (const char *)(unsigned int)v16);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v15 + 32) + 16LL))(v15 + 32);
LABEL_14:
        if ( (v17 & 0x80000000) != 0 )
        {
          v19 = v17;
          v20 = 689LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
            (const char *)v19);
          if ( v12 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)(v12 + 32) + 16LL))(v12 + 32);
          return v17;
        }
        v21 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(v12 + 32))(
                v12 + 32,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
        v17 = v21;
        if ( v21 < 0 )
        {
          v19 = (unsigned int)v21;
          v20 = 690LL;
          goto LABEL_18;
        }
        v23 = *(_QWORD *)(v12 + 32);
        v24 = (_QWORD *)(v12 + 32);
LABEL_40:
        (*(void (__fastcall **)(_QWORD *))(v23 + 16))(v24);
        return v6;
      }
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v15 + 248,
              (const unsigned __int16 *)v49,
              0xFFFFFFFFFFFFFFFFuLL);
      v17 = v16;
      if ( v16 < 0 )
      {
        v18 = 863LL;
        goto LABEL_9;
      }
      *(_BYTE *)(v13 + 296) = v11;
      v12 = v15;
    }
    v17 = v15 == 0 ? 0x8007000E : 0;
    goto LABEL_14;
  }
  v25 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v25, -1, L"InstallSize", -1, 0) == 2 )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 34);
    goto LABEL_48;
  }
  v26 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v26, -1, L"SizeOnDisk", -1, 0) == 2 )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 37);
    goto LABEL_48;
  }
  v27 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v27, -1, L"UninstallFeatureAction", -1, 0) != 2 )
  {
    v33 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v33, -1, L"CancelFeatureAction", -1, 0) != 2 )
    {
      v34 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v34, -1, L"OptionalFeaturesDescription", -1, 0) == 2 )
      {
        v8 = (const WCHAR *)*((_QWORD *)this + 43);
      }
      else
      {
        v35 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v35, -1, L"OptionalFeaturesHistoryStatus", -1, 0) == 2 )
        {
          v8 = (const WCHAR *)*((_QWORD *)this + 40);
        }
        else
        {
          v36 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v36, -1, L"OptionalFeaturesListIcon", -1, 0) != 2 )
          {
            v39 = WindowsGetStringRawBuffer(a2, 0LL);
            if ( CompareStringOrdinal(v39, -1, L"ReportingState", -1, 0) != 2 )
            {
              v41 = WindowsGetStringRawBuffer(a2, 0LL);
              if ( CompareStringOrdinal(v41, -1, L"IsReporting", -1, 0) == 2 )
              {
                v42 = *((_BYTE *)this + 456);
                PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
                if ( PVStatics < 0
                  || (LOBYTE(v44) = v42,
                      PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                    SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                    v44,
                                    a3),
                      PVStatics < 0) )
                {
                  *a3 = 0LL;
                }
                return (unsigned int)PVStatics;
              }
              else
              {
                v45 = WindowsGetStringRawBuffer(a2, 0LL);
                if ( CompareStringOrdinal(v45, -1, L"ActivityProgress", -1, 0) == 2 )
                {
                  v46 = *((_DWORD *)this + 113);
                  v47 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
                  if ( v47 < 0
                    || (v47 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                                SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                v46,
                                a3),
                        v47 < 0) )
                  {
                    *a3 = 0LL;
                  }
                  return (unsigned int)v47;
                }
              }
              return v6;
            }
            v37 = a3;
            if ( !*((_BYTE *)this + 456) )
              return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                     (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_CancelingDescription",
                                     (const unsigned __int16 *)a3,
                                     v40);
            v8 = &pszDefault;
            return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, v37);
          }
          v8 = (const WCHAR *)&unk_1802DD588;
          if ( *((_DWORD *)this + 104) != 1 )
            v8 = (const WCHAR *)&word_1802DD584;
        }
      }
LABEL_48:
      v37 = a3;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, v37);
    }
    v49 = 0LL;
    v28 = SystemSettings::DataModel::COptionalFeaturesCancel::CreateInstance(
            &v49,
            *((const unsigned __int16 **)this + 27),
            *((const unsigned __int16 **)this + 30));
    v29 = v28;
    v30 = v49;
    if ( v28 < 0 )
    {
      v31 = 710LL;
      goto LABEL_31;
    }
    v32 = (_QWORD *)((char *)v49 + 32);
    v28 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v49 + 4))(
            (char *)v49 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v29 = v28;
    if ( v28 < 0 )
    {
      v31 = 711LL;
      goto LABEL_31;
    }
    goto LABEL_39;
  }
  v49 = 0LL;
  v28 = SystemSettings::DataModel::COptionalFeaturesUninstall::CreateInstance(
          &v49,
          *((const unsigned __int16 **)this + 30),
          *((const unsigned __int16 **)this + 53),
          *((const unsigned __int16 **)this + 46),
          *((_DWORD *)this + 105));
  v29 = v28;
  v30 = v49;
  if ( v28 >= 0 )
  {
    v32 = (_QWORD *)((char *)v49 + 32);
    v28 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v49 + 4))(
            (char *)v49 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v29 = v28;
    if ( v28 < 0 )
    {
      v31 = 705LL;
      goto LABEL_31;
    }
LABEL_39:
    v23 = *v32;
    v24 = v32;
    goto LABEL_40;
  }
  v31 = 704LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
    (const char *)(unsigned int)v28);
  if ( v30 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v30 + 4) + 16LL))((__int64)v30 + 32);
  return v29;
}
