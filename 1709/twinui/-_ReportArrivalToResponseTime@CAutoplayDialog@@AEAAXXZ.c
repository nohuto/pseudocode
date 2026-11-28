/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801C305C
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801C1DAC (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801C43E0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180061AF4 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     McTemplateU0qzzzz @ 0x1801C4948 (McTemplateU0qzzzz.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CAutoplayDialog::_ReportArrivalToResponseTime(CAutoplayDialog *this)
{
  bool v1; // zf
  CAutoplayDialog *v2; // rbx
  unsigned __int64 v3; // r14
  char v4; // r13
  HSTRING__ *hstring; // rsi
  HSTRING__ *v6; // r15
  HSTRING__ *v7; // r12
  HSTRING v8; // rdi
  __int64 v9; // rcx
  _QWORD *ThreadLocalStoragePointer; // rax
  int ObjectProperties; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  HSTRING__ *v16; // r14
  _FILETIME v17; // r13
  int v18; // eax
  HSTRING v19; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v21; // r10d
  _FILETIME v22; // rax
  HSTRING__ *v23; // r13
  unsigned int v24; // ebx
  int v25; // r9d
  __int64 v26; // r8
  _OWORD *v27; // r8
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // r8
  HSTRING__ **v31; // r8
  __int64 v32; // r8
  _FILETIME *v33; // r8
  __int64 v34; // rcx
  __int64 Property; // rax
  const wchar_t *v36; // rdx
  __int64 v37; // rax
  const wchar_t *v38; // rdx
  __int64 v39; // rax
  const wchar_t *v40; // rdx
  __int64 v41; // rax
  const wchar_t *v42; // rdx
  wchar_t *pszDeviceIDAlt; // rax
  wchar_t *pszParams; // rax
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  const wchar_t *v47; // rax
  const wchar_t *v48; // rax
  wchar_t *v49; // rax
  wchar_t *v50; // rax
  const _EVENT_DESCRIPTOR *v51; // rdx
  const wchar_t *v52; // r13
  const wchar_t *v53; // r14
  const wchar_t *_Arg3; // rbx
  const wchar_t *v55; // rax
  _MCGEN_TRACE_CONTEXT *v56; // rcx
  const _EVENT_DESCRIPTOR *v57; // rdx
  wchar_t *_Arg4; // [rsp+30h] [rbp-D8h]
  wchar_t *_Arg4a; // [rsp+30h] [rbp-D8h]
  wchar_t *_Arg4b; // [rsp+30h] [rbp-D8h]
  wchar_t *Context; // [rsp+38h] [rbp-D0h]
  wchar_t *Contexta; // [rsp+38h] [rbp-D0h]
  wchar_t *Contextb; // [rsp+38h] [rbp-D0h]
  const _DEVPROPERTY *pProperties; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v65; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 _Arg1; // [rsp+58h] [rbp-B0h]
  int v67; // [rsp+60h] [rbp-A8h]
  unsigned int v68; // [rsp+64h] [rbp-A4h]
  Windows::Internal::String strParent; // [rsp+68h] [rbp-A0h]
  _FILETIME ftFirstInstallTimeOfGreatestAncestor; // [rsp+70h] [rbp-98h] BYREF
  _FILETIME ftCurrent; // [rsp+78h] [rbp-90h]
  Windows::Internal::String strDeviceInstanceId; // [rsp+80h] [rbp-88h] BYREF
  Windows::Internal::String v73; // [rsp+88h] [rbp-80h] BYREF
  CAutoplayDialog *v74; // [rsp+90h] [rbp-78h]
  _FILETIME v75; // [rsp+98h] [rbp-70h]
  __int64 v76; // [rsp+A0h] [rbp-68h]
  __int64 v77; // [rsp+A8h] [rbp-60h]
  Windows::Internal::String strHardwareId; // [rsp+B0h] [rbp-58h]
  Windows::Internal::String strManufacturer; // [rsp+B8h] [rbp-50h] BYREF
  Windows::Internal::String strModelName; // [rsp+C0h] [rbp-48h] BYREF
  Windows::Internal::String strPrimaryCategory; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE guidContainerID[25]; // [rsp+D0h] [rbp-38h] OVERLAPPED BYREF

  v1 = (this->_fOptions & 0x40) == 0;
  v2 = this;
  v74 = this;
  if ( !v1 )
    return;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AutoPlay_Calculate_Response_Time_Start);
  strHardwareId._hstring = (HSTRING__ *)&v2->_guidContainerID;
  LODWORD(v3) = 0;
  v4 = 0;
  hstring = 0LL;
  _Arg1 = 0LL;
  v6 = 0LL;
  LOBYTE(pProperties) = 0;
  v7 = 0LL;
  strManufacturer._hstring = 0LL;
  v8 = 0LL;
  strModelName._hstring = 0LL;
  strPrimaryCategory._hstring = 0LL;
  *(_QWORD *)guidContainerID = 0LL;
  v9 = *(_QWORD *)&sguidMachineContainerID.Data1 - *(_QWORD *)&v2->_guidContainerID.Data1;
  if ( *(_QWORD *)&sguidMachineContainerID.Data1 == *(_QWORD *)&v2->_guidContainerID.Data1 )
    v9 = *(_QWORD *)sguidMachineContainerID.Data4 - *(_QWORD *)v2->_guidContainerID.Data4;
  if ( v9 )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v73._hstring = 0LL;
    v77 = ThreadLocalStoragePointer[tls_index];
    if ( dword_180638604 > *(_DWORD *)(v77 + 4) )
    {
      Init_thread_header(&dword_180638604);
      if ( dword_180638604 == -1 )
      {
        Keys_2[0].Key = DEVPKEY_Device_InstanceId;
        Keys_2[0].Store = DEVPROP_STORE_SYSTEM;
        Keys_2[0].LocaleName = 0LL;
        Init_thread_footer(&dword_180638604);
      }
    }
    ObjectProperties = DevGetObjectProperties(1LL, v2->_pszDeviceID, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
    {
      v12 = HIDWORD(pProperties);
      v13 = v65;
      if ( HIDWORD(pProperties) != 1 || *(_DWORD *)(v65 + 16) != 256 )
        goto LABEL_20;
      v14 = *(_QWORD *)v65 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
      if ( *(_QWORD *)v65 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
        v14 = *(_QWORD *)(v65 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
      if ( !v14 && *(_DWORD *)(v65 + 32) == 18 )
      {
        if ( *(_QWORD *)(v65 + 40) )
        {
          v15 = Windows::Internal::String::_InitializeHelper(&v73, *(const wchar_t **)(v65 + 40));
          v13 = v65;
          ObjectProperties = v15;
          v12 = HIDWORD(pProperties);
        }
        else
        {
          ObjectProperties = -2147467261;
        }
      }
      else
      {
LABEL_20:
        ObjectProperties = -2147418113;
      }
      DevFreeObjectProperties(v12, v13);
    }
    v16 = 0LL;
    v17 = 0LL;
    strDeviceInstanceId._hstring = 0LL;
    ftCurrent = 0LL;
    if ( ObjectProperties >= 0 )
    {
      ftFirstInstallTimeOfGreatestAncestor = 0LL;
      v18 = Windows::Internal::String::Initialize(
              (Windows::Internal::String *)&ftFirstInstallTimeOfGreatestAncestor,
              &v73._hstring);
      v19 = (HSTRING)ftFirstInstallTimeOfGreatestAncestor;
      if ( v18 >= 0 )
      {
        LODWORD(strParent._hstring) = 0;
        do
        {
          if ( dword_180638608 > *(_DWORD *)(v77 + 4) )
          {
            Init_thread_header(&dword_180638608);
            if ( dword_180638608 == -1 )
            {
              Keys_3[0].Key = DEVPKEY_Device_ContainerId;
              Keys_3[1].Key = DEVPKEY_Device_Parent;
              Keys_3[0].Store = DEVPROP_STORE_SYSTEM;
              Keys_3[0].LocaleName = 0LL;
              Keys_3[2].Key = DEVPKEY_Device_LastArrivalDate;
              Keys_3[1].Store = DEVPROP_STORE_SYSTEM;
              Keys_3[1].LocaleName = 0LL;
              Keys_3[2].Store = DEVPROP_STORE_SYSTEM;
              Keys_3[2].LocaleName = 0LL;
              Keys_3[3].Store = DEVPROP_STORE_SYSTEM;
              Keys_3[3].LocaleName = 0LL;
              Keys_3[3].Key = DEVPKEY_Device_FirstInstallDate;
              Init_thread_footer(&dword_180638608);
            }
          }
          StringRawBuffer = WindowsGetStringRawBuffer(v19, 0LL);
          v67 = DevGetObjectProperties(3LL, StringRawBuffer, 0LL, 4LL);
          if ( v67 < 0 )
          {
            v17 = ftCurrent;
            goto LABEL_91;
          }
          v21 = v68;
          v22 = 0LL;
          v23 = 0LL;
          v75 = 0LL;
          if ( v68 == 4 )
          {
            v24 = 0;
            do
            {
              v25 = *(_DWORD *)(v76 + 48LL * v24 + 16);
              if ( v25 != 2 )
                goto LABEL_43;
              v26 = *(_QWORD *)(v76 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
              if ( !v26 )
                v26 = *(_QWORD *)(v76 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
              if ( !v26
                && (v27 = *(_OWORD **)(v76 + 48LL * v24 + 40)) != 0LL
                && *(_DWORD *)(v76 + 48LL * v24 + 32) == 13 )
              {
                *(_OWORD *)&guidContainerID[8] = *v27;
              }
              else
              {
LABEL_43:
                if ( v25 != 8 )
                  goto LABEL_50;
                v28 = *(_QWORD *)(v76 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
                if ( !v28 )
                  v28 = *(_QWORD *)(v76 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
                if ( !v28 && *(_QWORD *)(v76 + 48LL * v24 + 40) && *(_DWORD *)(v76 + 48LL * v24 + 32) == 18 )
                {
                  v29 = Windows::Internal::String::_InitializeHelper(
                          (Windows::Internal::String *)&ftFirstInstallTimeOfGreatestAncestor,
                          *(const wchar_t **)(v76 + 48LL * v24 + 40));
                  v21 = v68;
                  v67 = v29;
                  v22 = v75;
                }
                else
                {
LABEL_50:
                  if ( v25 != 102 )
                    goto LABEL_52;
                  v30 = *(_QWORD *)(v76 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_LastArrivalDate.fmtid.Data1;
                  if ( !v30 )
                    v30 = *(_QWORD *)(v76 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_LastArrivalDate.fmtid.Data4;
                  if ( !v30
                    && (v31 = *(HSTRING__ ***)(v76 + 48LL * v24 + 40)) != 0LL
                    && *(_DWORD *)(v76 + 48LL * v24 + 32) == 16 )
                  {
                    v23 = *v31;
                  }
                  else
                  {
LABEL_52:
                    if ( v25 == 101 )
                    {
                      v32 = *(_QWORD *)(v76 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_FirstInstallDate.fmtid.Data1;
                      if ( !v32 )
                        v32 = *(_QWORD *)(v76 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_FirstInstallDate.fmtid.Data4;
                      if ( !v32 )
                      {
                        v33 = *(_FILETIME **)(v76 + 48LL * v24 + 40);
                        if ( v33 )
                        {
                          if ( *(_DWORD *)(v76 + 48LL * v24 + 32) == 16 )
                          {
                            v22 = *v33;
                            v75 = *v33;
                          }
                        }
                      }
                    }
                  }
                }
              }
              ++v24;
            }
            while ( v24 < v21 );
            v19 = (HSTRING)ftFirstInstallTimeOfGreatestAncestor;
          }
          else
          {
            v67 = -2147418113;
          }
          v34 = *(_QWORD *)&guidContainerID[8] - *(_QWORD *)strHardwareId._hstring;
          if ( *(_QWORD *)&guidContainerID[8] == *(_QWORD *)strHardwareId._hstring )
            v34 = *(_QWORD *)&guidContainerID[16] - *((_QWORD *)strHardwareId._hstring + 1);
          if ( v34 )
          {
            v17 = ftCurrent;
            LODWORD(strParent._hstring) = 1;
          }
          else
          {
            v16 = v23;
            strDeviceInstanceId._hstring = v23;
            v17 = v22;
            ftCurrent = v22;
          }
          DevFreeObjectProperties(v21, v76);
          if ( v67 < 0 )
            goto LABEL_91;
        }
        while ( !LODWORD(strParent._hstring) );
        if ( dword_18063860C > *(_DWORD *)(v77 + 4) )
        {
          Init_thread_header(&dword_18063860C);
          if ( dword_18063860C == -1 )
          {
            Keys_1[0].Key = DEVPKEY_Device_HardwareIds;
            Keys_1[1].Key = DEVPKEY_DeviceContainer_Manufacturer;
            Keys_1[0].Store = DEVPROP_STORE_SYSTEM;
            Keys_1[0].LocaleName = 0LL;
            Keys_1[2].Key = DEVPKEY_DeviceContainer_ModelName;
            Keys_1[1].Store = DEVPROP_STORE_SYSTEM;
            Keys_1[1].LocaleName = 0LL;
            Keys_1[2].Store = DEVPROP_STORE_SYSTEM;
            Keys_1[2].LocaleName = 0LL;
            Keys_1[3].Store = DEVPROP_STORE_SYSTEM;
            Keys_1[3].LocaleName = 0LL;
            Keys_1[3].Key = DEVPKEY_DeviceContainer_PrimaryCategory;
            Init_thread_footer(&dword_18063860C);
          }
        }
        StringFromGUID2((const GUID *const)strHardwareId._hstring, (LPOLESTR)&guidContainerID[24], 39);
        if ( (int)DevGetObjectProperties(2LL, &guidContainerID[24], 0LL, 4LL) >= 0 )
        {
          Property = DevFindProperty(
                       &DEVPKEY_Device_HardwareIds,
                       0LL,
                       0LL,
                       HIDWORD(pProperties),
                       v65,
                       (char *)&pProperties + 4,
                       &v65);
          if ( Property )
          {
            if ( *(_DWORD *)(Property + 32) == 8210 )
            {
              v36 = *(const wchar_t **)(Property + 40);
              if ( v36 )
              {
                Windows::Internal::String::_InitializeHelper(&strManufacturer, v36);
                hstring = strManufacturer._hstring;
              }
            }
          }
          v37 = DevFindProperty(
                  &DEVPKEY_DeviceContainer_Manufacturer,
                  0LL,
                  0LL,
                  HIDWORD(pProperties),
                  v65,
                  _Arg4,
                  Context);
          if ( v37 )
          {
            if ( *(_DWORD *)(v37 + 32) == 18 )
            {
              v38 = *(const wchar_t **)(v37 + 40);
              if ( v38 )
              {
                Windows::Internal::String::_InitializeHelper(&strModelName, v38);
                v6 = strModelName._hstring;
              }
            }
          }
          v39 = DevFindProperty(
                  &DEVPKEY_DeviceContainer_ModelName,
                  0LL,
                  0LL,
                  HIDWORD(pProperties),
                  v65,
                  _Arg4a,
                  Contexta);
          if ( v39 )
          {
            if ( *(_DWORD *)(v39 + 32) == 18 )
            {
              v40 = *(const wchar_t **)(v39 + 40);
              if ( v40 )
              {
                Windows::Internal::String::_InitializeHelper(&strPrimaryCategory, v40);
                v7 = strPrimaryCategory._hstring;
              }
            }
          }
          v41 = DevFindProperty(
                  &DEVPKEY_DeviceContainer_PrimaryCategory,
                  0LL,
                  0LL,
                  HIDWORD(pProperties),
                  v65,
                  _Arg4b,
                  Contextb);
          if ( v41 )
          {
            if ( *(_DWORD *)(v41 + 32) == 18 )
            {
              v42 = *(const wchar_t **)(v41 + 40);
              if ( v42 )
              {
                Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)guidContainerID, v42);
                v8 = *(HSTRING *)guidContainerID;
              }
            }
          }
          DevFreeObjectProperties(HIDWORD(pProperties), v65);
        }
      }
LABEL_91:
      if ( v19 )
        WindowsDeleteString(v19);
    }
    if ( (_DWORD)v16 || HIDWORD(strDeviceInstanceId._hstring) )
    {
      GetSystemTimeAsFileTime((LPFILETIME)&strDeviceInstanceId);
      if ( v17.dwLowDateTime || ftCurrent.dwHighDateTime )
      {
        if ( (pszDeviceIDAlt = v74->_pszDeviceIDAlt) != 0LL && *pszDeviceIDAlt
          || (pszParams = v74->_pszParams) != 0LL && *pszParams )
        {
          v45 = 20000000LL;
        }
        else
        {
          v45 = 50000000LL;
        }
        if ( (unsigned __int64)v16 < *(_QWORD *)&v17 || (unsigned __int64)v16 - *(_QWORD *)&v17 < v45 )
          LOBYTE(pProperties) = 1;
      }
      v46 = (char *)strDeviceInstanceId._hstring - (char *)v16;
      v3 = ((char *)strDeviceInstanceId._hstring - (char *)v16) / 0x2710uLL;
      _Arg1 = v46 / 0x2710;
    }
    else
    {
      LODWORD(v3) = _Arg1;
    }
    if ( v73._hstring )
      WindowsDeleteString(v73._hstring);
    v4 = (char)pProperties;
    v2 = v74;
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AutoPlay_Calculate_Response_Time_Stop);
  v47 = WindowsGetStringRawBuffer(v8, 0LL);
  if ( !StrCmpNW(v47, L"Computer", 8) )
    goto LABEL_143;
  v48 = WindowsGetStringRawBuffer(v8, 0LL);
  if ( !StrCmpNW(v48, L"Storage.Optical", 15) )
    goto LABEL_143;
  v49 = v2->_pszDeviceIDAlt;
  if ( !v49 || !*v49 )
  {
    v50 = v2->_pszParams;
    if ( !v50 || !*v50 )
    {
      if ( v4 )
      {
        if ( v2->_fAutoInvoke )
        {
          if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_143;
          v52 = WindowsGetStringRawBuffer(v8, 0LL);
          v53 = WindowsGetStringRawBuffer(v7, 0LL);
          _Arg3 = WindowsGetStringRawBuffer(v6, 0LL);
          v55 = WindowsGetStringRawBuffer(hstring, 0LL);
          v57 = &AutoPlay_Device_FirstConnect_ToDefaultLaunch;
        }
        else
        {
          if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_143;
          v52 = WindowsGetStringRawBuffer(v8, 0LL);
          v53 = WindowsGetStringRawBuffer(v7, 0LL);
          _Arg3 = WindowsGetStringRawBuffer(v6, 0LL);
          v55 = WindowsGetStringRawBuffer(hstring, 0LL);
          v57 = &AutoPlay_Device_FirstConnect_ToUI;
        }
      }
      else if ( v2->_fAutoInvoke )
      {
        if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_143;
        v52 = WindowsGetStringRawBuffer(v8, 0LL);
        v53 = WindowsGetStringRawBuffer(v7, 0LL);
        _Arg3 = WindowsGetStringRawBuffer(v6, 0LL);
        v55 = WindowsGetStringRawBuffer(hstring, 0LL);
        v57 = &AutoPlay_Device_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_143;
        v52 = WindowsGetStringRawBuffer(v8, 0LL);
        v53 = WindowsGetStringRawBuffer(v7, 0LL);
        _Arg3 = WindowsGetStringRawBuffer(v6, 0LL);
        v55 = WindowsGetStringRawBuffer(hstring, 0LL);
        v57 = &AutoPlay_Device_NthConnect_ToUI;
      }
      goto LABEL_142;
    }
  }
  if ( !v4 )
  {
    if ( v2->_fAutoInvoke )
    {
      if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_143;
      v52 = WindowsGetStringRawBuffer(v8, 0LL);
      v53 = WindowsGetStringRawBuffer(v7, 0LL);
      _Arg3 = WindowsGetStringRawBuffer(v6, 0LL);
      v55 = WindowsGetStringRawBuffer(hstring, 0LL);
      v57 = &AutoPlay_Volume_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_143;
      v52 = WindowsGetStringRawBuffer(v8, 0LL);
      v53 = WindowsGetStringRawBuffer(v7, 0LL);
      _Arg3 = WindowsGetStringRawBuffer(v6, 0LL);
      v55 = WindowsGetStringRawBuffer(hstring, 0LL);
      v57 = &AutoPlay_Volume_NthConnect_ToUI;
    }
LABEL_142:
    McTemplateU0qzzzz(v56, v57, _Arg1, v55, _Arg3, v53, v52);
    goto LABEL_143;
  }
  if ( v2->_fAutoInvoke )
  {
    if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
    {
      v51 = &AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_125:
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v51, v3);
    }
  }
  else if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
  {
    v51 = &AutoPlay_Volume_FirstConnect_ToUI;
    goto LABEL_125;
  }
LABEL_143:
  if ( v8 )
    WindowsDeleteString(v8);
  if ( v7 )
    WindowsDeleteString(v7);
  if ( v6 )
    WindowsDeleteString(v6);
  if ( hstring )
    WindowsDeleteString(hstring);
}
