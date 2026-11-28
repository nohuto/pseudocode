/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801783F4
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180177098 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801798D0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180065258 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     McTemplateU0qzzzz @ 0x180179ED4 (McTemplateU0qzzzz.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CAutoplayDialog::_ReportArrivalToResponseTime(CAutoplayDialog *this, __int64 a2, const _GUID *a3)
{
  bool v3; // zf
  CAutoplayDialog *v4; // rbx
  unsigned __int64 v5; // r14
  char v6; // r13
  HSTRING__ *hstring; // rsi
  HSTRING__ *v8; // r15
  HSTRING__ *v9; // r12
  HSTRING v10; // rdi
  __int64 v11; // rax
  _QWORD *ThreadLocalStoragePointer; // rax
  int ObjectProperties; // ebx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  HSTRING__ *v18; // r14
  _FILETIME v19; // r13
  int v20; // eax
  HSTRING v21; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v23; // r10d
  _FILETIME v24; // rax
  HSTRING__ *v25; // r13
  unsigned int v26; // ebx
  int v27; // r9d
  __int64 v28; // r8
  _OWORD *v29; // r8
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // r8
  HSTRING__ **v33; // r8
  __int64 v34; // r8
  _FILETIME *v35; // r8
  __int64 v36; // rcx
  __int64 Property; // rax
  const wchar_t *v38; // rdx
  __int64 v39; // rax
  const wchar_t *v40; // rdx
  __int64 v41; // rax
  const wchar_t *v42; // rdx
  __int64 v43; // rax
  const wchar_t *v44; // rdx
  wchar_t *pszDeviceIDAlt; // rax
  wchar_t *pszParams; // rax
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rcx
  const wchar_t *v49; // rax
  const wchar_t *v50; // rax
  wchar_t *v51; // rax
  wchar_t *v52; // rax
  int v53; // eax
  const _EVENT_DESCRIPTOR *v54; // rdx
  const wchar_t *v55; // r13
  const wchar_t *v56; // r14
  const wchar_t *_Arg3; // rbx
  const wchar_t *v58; // rax
  _MCGEN_TRACE_CONTEXT *v59; // rcx
  const _EVENT_DESCRIPTOR *v60; // rdx
  int fAutoInvoke; // eax
  wchar_t *_Arg4; // [rsp+30h] [rbp-D8h]
  wchar_t *_Arg4a; // [rsp+30h] [rbp-D8h]
  wchar_t *_Arg4b; // [rsp+30h] [rbp-D8h]
  wchar_t *Context; // [rsp+38h] [rbp-D0h]
  wchar_t *Contexta; // [rsp+38h] [rbp-D0h]
  wchar_t *Contextb; // [rsp+38h] [rbp-D0h]
  char v68; // [rsp+48h] [rbp-C0h]
  unsigned int v69; // [rsp+4Ch] [rbp-BCh] BYREF
  const _DEVPROPERTY *pProperties; // [rsp+50h] [rbp-B8h]
  __int64 v71; // [rsp+58h] [rbp-B0h] BYREF
  int v72; // [rsp+60h] [rbp-A8h]
  unsigned int v73; // [rsp+64h] [rbp-A4h]
  Windows::Internal::String strParent; // [rsp+68h] [rbp-A0h]
  _FILETIME ftFirstInstallTimeOfGreatestAncestor; // [rsp+70h] [rbp-98h] BYREF
  _FILETIME ftCurrent; // [rsp+78h] [rbp-90h]
  Windows::Internal::String strDeviceInstanceId; // [rsp+80h] [rbp-88h] BYREF
  Windows::Internal::String v78; // [rsp+88h] [rbp-80h] BYREF
  CAutoplayDialog *v79; // [rsp+90h] [rbp-78h]
  _FILETIME v80; // [rsp+98h] [rbp-70h]
  __int64 v81; // [rsp+A0h] [rbp-68h]
  __int64 v82; // [rsp+A8h] [rbp-60h]
  Windows::Internal::String strHardwareId; // [rsp+B0h] [rbp-58h]
  Windows::Internal::String strManufacturer; // [rsp+B8h] [rbp-50h] BYREF
  Windows::Internal::String strModelName; // [rsp+C0h] [rbp-48h] BYREF
  Windows::Internal::String strPrimaryCategory; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE guidContainerID[25]; // [rsp+D0h] [rbp-38h] OVERLAPPED BYREF

  v3 = (this->_fOptions & 0x40) == 0;
  v4 = this;
  v79 = this;
  if ( !v3 )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AutoPlay_Calculate_Response_Time_Start, a3);
  strHardwareId._hstring = (HSTRING__ *)&v4->_guidContainerID;
  LODWORD(v5) = 0;
  v6 = 0;
  hstring = 0LL;
  pProperties = 0LL;
  v8 = 0LL;
  v68 = 0;
  v9 = 0LL;
  strManufacturer._hstring = 0LL;
  v10 = 0LL;
  strModelName._hstring = 0LL;
  strPrimaryCategory._hstring = 0LL;
  *(_QWORD *)guidContainerID = 0LL;
  v11 = *(_QWORD *)&sguidMachineContainerID.Data1 - *(_QWORD *)&v4->_guidContainerID.Data1;
  if ( *(_QWORD *)&sguidMachineContainerID.Data1 == *(_QWORD *)&v4->_guidContainerID.Data1 )
    v11 = *(_QWORD *)sguidMachineContainerID.Data4 - *(_QWORD *)v4->_guidContainerID.Data4;
  if ( v11 )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v78._hstring = 0LL;
    v82 = ThreadLocalStoragePointer[(unsigned int)tls_index];
    if ( dword_1805D9DC8 > *(_DWORD *)(v82 + 64) )
    {
      Init_thread_header(&dword_1805D9DC8);
      if ( dword_1805D9DC8 == -1 )
      {
        Keys_3[0].Key = DEVPKEY_Device_InstanceId;
        Keys_3[0].Store = DEVPROP_STORE_SYSTEM;
        Keys_3[0].LocaleName = 0LL;
        Init_thread_footer(&dword_1805D9DC8);
      }
    }
    ObjectProperties = DevGetObjectProperties(1LL, v4->_pszDeviceID, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
    {
      v14 = v69;
      v15 = v71;
      if ( v69 != 1 || *(_DWORD *)(v71 + 16) != 256 )
        goto LABEL_20;
      v16 = *(_QWORD *)v71 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
      if ( *(_QWORD *)v71 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
        v16 = *(_QWORD *)(v71 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
      if ( !v16 && *(_DWORD *)(v71 + 32) == 18 )
      {
        if ( *(_QWORD *)(v71 + 40) )
        {
          v17 = Windows::Internal::String::_InitializeHelper(&v78, *(const wchar_t **)(v71 + 40));
          v15 = v71;
          ObjectProperties = v17;
          v14 = v69;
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
      DevFreeObjectProperties(v14, v15);
    }
    strDeviceInstanceId._hstring = 0LL;
    v18 = 0LL;
    ftCurrent = 0LL;
    v19 = 0LL;
    if ( ObjectProperties < 0 )
      goto LABEL_107;
    ftFirstInstallTimeOfGreatestAncestor = 0LL;
    v20 = Windows::Internal::String::Initialize(
            (Windows::Internal::String *)&ftFirstInstallTimeOfGreatestAncestor,
            &v78._hstring);
    v21 = (HSTRING)ftFirstInstallTimeOfGreatestAncestor;
    if ( v20 >= 0 )
    {
      LODWORD(strParent._hstring) = 0;
      do
      {
        if ( dword_1805D9DCC > *(_DWORD *)(v82 + 64) )
        {
          Init_thread_header(&dword_1805D9DCC);
          if ( dword_1805D9DCC == -1 )
          {
            Keys_2[0].Key = DEVPKEY_Device_ContainerId;
            Keys_2[1].Key = DEVPKEY_Device_Parent;
            Keys_2[0].Store = DEVPROP_STORE_SYSTEM;
            Keys_2[0].LocaleName = 0LL;
            Keys_2[2].Key = DEVPKEY_Device_LastArrivalDate;
            Keys_2[1].Store = DEVPROP_STORE_SYSTEM;
            Keys_2[1].LocaleName = 0LL;
            Keys_2[2].Store = DEVPROP_STORE_SYSTEM;
            Keys_2[2].LocaleName = 0LL;
            Keys_2[3].Store = DEVPROP_STORE_SYSTEM;
            Keys_2[3].LocaleName = 0LL;
            Keys_2[3].Key = DEVPKEY_Device_FirstInstallDate;
            Init_thread_footer(&dword_1805D9DCC);
          }
        }
        StringRawBuffer = WindowsGetStringRawBuffer(v21, 0LL);
        v72 = DevGetObjectProperties(3LL, StringRawBuffer, 0LL, 4LL);
        if ( v72 < 0 )
        {
          v19 = ftCurrent;
          goto LABEL_91;
        }
        v23 = v73;
        v24 = 0LL;
        v80 = 0LL;
        v25 = 0LL;
        if ( v73 == 4 )
        {
          v26 = 0;
          do
          {
            v27 = *(_DWORD *)(v81 + 48LL * v26 + 16);
            if ( v27 != 2 )
              goto LABEL_43;
            v28 = *(_QWORD *)(v81 + 48LL * v26) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
            if ( !v28 )
              v28 = *(_QWORD *)(v81 + 48LL * v26 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
            if ( !v28 && (v29 = *(_OWORD **)(v81 + 48LL * v26 + 40)) != 0LL && *(_DWORD *)(v81 + 48LL * v26 + 32) == 13 )
            {
              *(_OWORD *)&guidContainerID[8] = *v29;
            }
            else
            {
LABEL_43:
              if ( v27 != 8 )
                goto LABEL_50;
              v30 = *(_QWORD *)(v81 + 48LL * v26) - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
              if ( !v30 )
                v30 = *(_QWORD *)(v81 + 48LL * v26 + 8) - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
              if ( !v30 && *(_QWORD *)(v81 + 48LL * v26 + 40) && *(_DWORD *)(v81 + 48LL * v26 + 32) == 18 )
              {
                v31 = Windows::Internal::String::_InitializeHelper(
                        (Windows::Internal::String *)&ftFirstInstallTimeOfGreatestAncestor,
                        *(const wchar_t **)(v81 + 48LL * v26 + 40));
                v23 = v73;
                v72 = v31;
                v24 = v80;
              }
              else
              {
LABEL_50:
                if ( v27 != 102 )
                  goto LABEL_52;
                v32 = *(_QWORD *)(v81 + 48LL * v26) - *(_QWORD *)&DEVPKEY_Device_LastArrivalDate.fmtid.Data1;
                if ( !v32 )
                  v32 = *(_QWORD *)(v81 + 48LL * v26 + 8) - *(_QWORD *)DEVPKEY_Device_LastArrivalDate.fmtid.Data4;
                if ( !v32
                  && (v33 = *(HSTRING__ ***)(v81 + 48LL * v26 + 40)) != 0LL
                  && *(_DWORD *)(v81 + 48LL * v26 + 32) == 16 )
                {
                  v25 = *v33;
                }
                else
                {
LABEL_52:
                  if ( v27 == 101 )
                  {
                    v34 = *(_QWORD *)(v81 + 48LL * v26) - *(_QWORD *)&DEVPKEY_Device_FirstInstallDate.fmtid.Data1;
                    if ( !v34 )
                      v34 = *(_QWORD *)(v81 + 48LL * v26 + 8) - *(_QWORD *)DEVPKEY_Device_FirstInstallDate.fmtid.Data4;
                    if ( !v34 )
                    {
                      v35 = *(_FILETIME **)(v81 + 48LL * v26 + 40);
                      if ( v35 )
                      {
                        if ( *(_DWORD *)(v81 + 48LL * v26 + 32) == 16 )
                        {
                          v24 = *v35;
                          v80 = *v35;
                        }
                      }
                    }
                  }
                }
              }
            }
            ++v26;
          }
          while ( v26 < v23 );
          v21 = (HSTRING)ftFirstInstallTimeOfGreatestAncestor;
        }
        else
        {
          v72 = -2147418113;
        }
        v36 = *(_QWORD *)&guidContainerID[8] - *(_QWORD *)strHardwareId._hstring;
        if ( *(_QWORD *)&guidContainerID[8] == *(_QWORD *)strHardwareId._hstring )
          v36 = *(_QWORD *)&guidContainerID[16] - *((_QWORD *)strHardwareId._hstring + 1);
        if ( v36 )
        {
          v19 = ftCurrent;
          LODWORD(strParent._hstring) = 1;
        }
        else
        {
          v18 = v25;
          strDeviceInstanceId._hstring = v25;
          v19 = v24;
          ftCurrent = v24;
        }
        DevFreeObjectProperties(v23, v81);
        if ( v72 < 0 )
          goto LABEL_91;
      }
      while ( !LODWORD(strParent._hstring) );
      if ( dword_1805D9DD0 > *(_DWORD *)(v82 + 64) )
      {
        Init_thread_header(&dword_1805D9DD0);
        if ( dword_1805D9DD0 == -1 )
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
          Init_thread_footer(&dword_1805D9DD0);
        }
      }
      StringFromGUID2((const GUID *const)strHardwareId._hstring, (LPOLESTR)&guidContainerID[24], 39);
      if ( (int)DevGetObjectProperties(2LL, &guidContainerID[24], 0LL, 4LL) >= 0 )
      {
        Property = DevFindProperty(&DEVPKEY_Device_HardwareIds, 0LL, 0LL, v69, v71, &v69, &v71);
        if ( Property )
        {
          if ( *(_DWORD *)(Property + 32) == 8210 )
          {
            v38 = *(const wchar_t **)(Property + 40);
            if ( v38 )
            {
              Windows::Internal::String::_InitializeHelper(&strManufacturer, v38);
              hstring = strManufacturer._hstring;
            }
          }
        }
        v39 = DevFindProperty(&DEVPKEY_DeviceContainer_Manufacturer, 0LL, 0LL, v69, v71, _Arg4, Context);
        if ( v39 )
        {
          if ( *(_DWORD *)(v39 + 32) == 18 )
          {
            v40 = *(const wchar_t **)(v39 + 40);
            if ( v40 )
            {
              Windows::Internal::String::_InitializeHelper(&strModelName, v40);
              v8 = strModelName._hstring;
            }
          }
        }
        v41 = DevFindProperty(&DEVPKEY_DeviceContainer_ModelName, 0LL, 0LL, v69, v71, _Arg4a, Contexta);
        if ( v41 )
        {
          if ( *(_DWORD *)(v41 + 32) == 18 )
          {
            v42 = *(const wchar_t **)(v41 + 40);
            if ( v42 )
            {
              Windows::Internal::String::_InitializeHelper(&strPrimaryCategory, v42);
              v9 = strPrimaryCategory._hstring;
            }
          }
        }
        v43 = DevFindProperty(&DEVPKEY_DeviceContainer_PrimaryCategory, 0LL, 0LL, v69, v71, _Arg4b, Contextb);
        if ( v43 )
        {
          if ( *(_DWORD *)(v43 + 32) == 18 )
          {
            v44 = *(const wchar_t **)(v43 + 40);
            if ( v44 )
            {
              Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)guidContainerID, v44);
              v10 = *(HSTRING *)guidContainerID;
            }
          }
        }
        DevFreeObjectProperties(v69, v71);
      }
    }
LABEL_91:
    if ( v21 )
      WindowsDeleteString(v21);
    if ( (_DWORD)v18 || HIDWORD(strDeviceInstanceId._hstring) )
    {
      GetSystemTimeAsFileTime((LPFILETIME)&strDeviceInstanceId);
      if ( v19.dwLowDateTime || ftCurrent.dwHighDateTime )
      {
        if ( (pszDeviceIDAlt = v79->_pszDeviceIDAlt) != 0LL && *pszDeviceIDAlt
          || (pszParams = v79->_pszParams) != 0LL && *pszParams )
        {
          v47 = 20000000LL;
        }
        else
        {
          v47 = 50000000LL;
        }
        if ( (unsigned __int64)v18 < *(_QWORD *)&v19 || (unsigned __int64)v18 - *(_QWORD *)&v19 < v47 )
          v68 = 1;
      }
      v48 = (char *)strDeviceInstanceId._hstring - (char *)v18;
      v5 = ((char *)strDeviceInstanceId._hstring - (char *)v18) / 0x2710uLL;
      pProperties = (const _DEVPROPERTY *)(v48 / 0x2710);
    }
    else
    {
LABEL_107:
      LODWORD(v5) = (_DWORD)pProperties;
    }
    if ( v78._hstring )
      WindowsDeleteString(v78._hstring);
    v6 = v68;
    v4 = v79;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AutoPlay_Calculate_Response_Time_Stop, a3);
  v49 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v49, L"Computer", 8) )
    goto LABEL_143;
  v50 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v50, L"Storage.Optical", 15) )
    goto LABEL_143;
  v51 = v4->_pszDeviceIDAlt;
  if ( !v51 || !*v51 )
  {
    v52 = v4->_pszParams;
    if ( !v52 || !*v52 )
    {
      fAutoInvoke = v4->_fAutoInvoke;
      if ( v6 )
      {
        if ( fAutoInvoke )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
            goto LABEL_143;
          v55 = WindowsGetStringRawBuffer(v10, 0LL);
          v56 = WindowsGetStringRawBuffer(v9, 0LL);
          _Arg3 = WindowsGetStringRawBuffer(v8, 0LL);
          v58 = WindowsGetStringRawBuffer(hstring, 0LL);
          v60 = &AutoPlay_Device_FirstConnect_ToDefaultLaunch;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
            goto LABEL_143;
          v55 = WindowsGetStringRawBuffer(v10, 0LL);
          v56 = WindowsGetStringRawBuffer(v9, 0LL);
          _Arg3 = WindowsGetStringRawBuffer(v8, 0LL);
          v58 = WindowsGetStringRawBuffer(hstring, 0LL);
          v60 = &AutoPlay_Device_FirstConnect_ToUI;
        }
      }
      else if ( fAutoInvoke )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
          goto LABEL_143;
        v55 = WindowsGetStringRawBuffer(v10, 0LL);
        v56 = WindowsGetStringRawBuffer(v9, 0LL);
        _Arg3 = WindowsGetStringRawBuffer(v8, 0LL);
        v58 = WindowsGetStringRawBuffer(hstring, 0LL);
        v60 = &AutoPlay_Device_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
          goto LABEL_143;
        v55 = WindowsGetStringRawBuffer(v10, 0LL);
        v56 = WindowsGetStringRawBuffer(v9, 0LL);
        _Arg3 = WindowsGetStringRawBuffer(v8, 0LL);
        v58 = WindowsGetStringRawBuffer(hstring, 0LL);
        v60 = &AutoPlay_Device_NthConnect_ToUI;
      }
      goto LABEL_142;
    }
  }
  v53 = v4->_fAutoInvoke;
  if ( !v6 )
  {
    if ( v53 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
        goto LABEL_143;
      v55 = WindowsGetStringRawBuffer(v10, 0LL);
      v56 = WindowsGetStringRawBuffer(v9, 0LL);
      _Arg3 = WindowsGetStringRawBuffer(v8, 0LL);
      v58 = WindowsGetStringRawBuffer(hstring, 0LL);
      v60 = &AutoPlay_Volume_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
        goto LABEL_143;
      v55 = WindowsGetStringRawBuffer(v10, 0LL);
      v56 = WindowsGetStringRawBuffer(v9, 0LL);
      _Arg3 = WindowsGetStringRawBuffer(v8, 0LL);
      v58 = WindowsGetStringRawBuffer(hstring, 0LL);
      v60 = &AutoPlay_Volume_NthConnect_ToUI;
    }
LABEL_142:
    McTemplateU0qzzzz(v59, v60, (const unsigned int)pProperties, v58, _Arg3, v56, v55);
    goto LABEL_143;
  }
  if ( !v53 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
      goto LABEL_143;
    v54 = &AutoPlay_Volume_FirstConnect_ToUI;
    goto LABEL_123;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) != 0 )
  {
    v54 = &AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_123:
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v54, (const _GUID *)(unsigned int)v5);
  }
LABEL_143:
  if ( v10 )
    WindowsDeleteString(v10);
  if ( v9 )
    WindowsDeleteString(v9);
  if ( v8 )
    WindowsDeleteString(v8);
  if ( hstring )
    WindowsDeleteString(hstring);
}
