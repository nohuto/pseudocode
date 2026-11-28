/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801770F4
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180175D98 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801785D0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800375B0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180040B98 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     McTemplateU0qzzzz @ 0x180178BD4 (McTemplateU0qzzzz.c)
 */

void __fastcall CAutoplayDialog::_ReportArrivalToResponseTime(CAutoplayDialog *this, __int64 a2, __int64 a3)
{
  bool v3; // zf
  CAutoplayDialog *v4; // rbx
  unsigned __int64 v5; // r14
  char v6; // r13
  HSTRING v7; // rsi
  HSTRING v8; // r15
  HSTRING v9; // r12
  HSTRING v10; // rdi
  __int64 v11; // rax
  _QWORD *ThreadLocalStoragePointer; // rax
  int ObjectProperties; // ebx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  _FILETIME v18; // r14
  unsigned __int64 v19; // r13
  int v20; // eax
  HSTRING v21; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v23; // r10d
  unsigned __int64 v24; // rax
  _FILETIME v25; // r13
  unsigned int v26; // ebx
  int v27; // r9d
  __int64 v28; // r8
  __int128 *v29; // r8
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // r8
  _FILETIME *v33; // r8
  __int64 v34; // r8
  unsigned __int64 *v35; // r8
  __int64 v36; // rcx
  __int64 Property; // rax
  const WCHAR *v38; // rdx
  __int64 v39; // rax
  const WCHAR *v40; // rdx
  __int64 v41; // rax
  const WCHAR *v42; // rdx
  __int64 v43; // rax
  const WCHAR *v44; // rdx
  _WORD *v45; // rax
  _WORD *v46; // rax
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rcx
  const WCHAR *v49; // rax
  const WCHAR *v50; // rax
  _WORD *v51; // rax
  _WORD *v52; // rax
  int v53; // eax
  void *v54; // rdx
  PCWSTR v55; // r13
  PCWSTR v56; // r14
  PCWSTR v57; // rbx
  unsigned int v58; // eax
  int v59; // ecx
  void *v60; // rdx
  int v61; // eax
  __int64 v62; // [rsp+30h] [rbp-D8h]
  __int64 v63; // [rsp+30h] [rbp-D8h]
  __int64 v64; // [rsp+30h] [rbp-D8h]
  __int64 v65; // [rsp+38h] [rbp-D0h]
  __int64 v66; // [rsp+38h] [rbp-D0h]
  __int64 v67; // [rsp+38h] [rbp-D0h]
  char v68; // [rsp+48h] [rbp-C0h]
  unsigned int v69; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int64 v70; // [rsp+50h] [rbp-B8h]
  __int64 v71; // [rsp+58h] [rbp-B0h] BYREF
  int v72; // [rsp+60h] [rbp-A8h]
  unsigned int v73; // [rsp+64h] [rbp-A4h]
  __int64 v74; // [rsp+68h] [rbp-A0h]
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v76; // [rsp+78h] [rbp-90h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-88h] BYREF
  HSTRING v78; // [rsp+88h] [rbp-80h] BYREF
  CAutoplayDialog *v79; // [rsp+90h] [rbp-78h]
  unsigned __int64 v80; // [rsp+98h] [rbp-70h]
  __int64 v81; // [rsp+A0h] [rbp-68h]
  __int64 v82; // [rsp+A8h] [rbp-60h]
  GUID *rguid; // [rsp+B0h] [rbp-58h]
  HSTRING v84; // [rsp+B8h] [rbp-50h] BYREF
  HSTRING v85; // [rsp+C0h] [rbp-48h] BYREF
  HSTRING v86; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING v87; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v88; // [rsp+D8h] [rbp-30h]
  OLECHAR sz[40]; // [rsp+E8h] [rbp-20h] BYREF

  v3 = (*((_BYTE *)this + 328) & 0x40) == 0;
  v4 = this;
  v79 = this;
  if ( !v3 )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AutoPlay_Calculate_Response_Time_Start, a3);
  rguid = (GUID *)((char *)v4 + 112);
  LODWORD(v5) = 0;
  v6 = 0;
  v7 = 0LL;
  v70 = 0LL;
  v8 = 0LL;
  v68 = 0;
  v9 = 0LL;
  v84 = 0LL;
  v10 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v11 = sguidMachineContainerID - *((_QWORD *)v4 + 14);
  if ( sguidMachineContainerID == *((_QWORD *)v4 + 14) )
    v11 = -1LL - *((_QWORD *)v4 + 15);
  if ( v11 )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v78 = 0LL;
    v82 = ThreadLocalStoragePointer[(unsigned int)tls_index];
    if ( dword_1805D7DD0 > *(_DWORD *)(v82 + 64) )
    {
      Init_thread_header(&dword_1805D7DD0);
      if ( dword_1805D7DD0 == -1 )
      {
        *(DEVPROPKEY *)byte_1805D6450 = DEVPKEY_Device_InstanceId;
        dword_1805D6464 = 0;
        qword_1805D6468 = 0LL;
        Init_thread_footer(&dword_1805D7DD0);
      }
    }
    ObjectProperties = DevGetObjectProperties(1LL, *((_QWORD *)v4 + 2), 0LL, 1LL);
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
          v17 = Windows::Internal::String::_InitializeHelper(&v78, *(const WCHAR **)(v71 + 40));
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
    SystemTimeAsFileTime = 0LL;
    v18 = 0LL;
    v76 = 0LL;
    v19 = 0LL;
    if ( ObjectProperties < 0 )
      goto LABEL_107;
    string = 0LL;
    v20 = Windows::Internal::String::Initialize(&string, &v78);
    v21 = string;
    if ( v20 >= 0 )
    {
      LODWORD(v74) = 0;
      do
      {
        if ( dword_1805D7DD4 > *(_DWORD *)(v82 + 64) )
        {
          Init_thread_header(&dword_1805D7DD4);
          if ( dword_1805D7DD4 == -1 )
          {
            *(DEVPROPKEY *)byte_1805D6470 = DEVPKEY_Device_ContainerId;
            *(DEVPROPKEY *)byte_1805D6490 = DEVPKEY_Device_Parent;
            dword_1805D6484 = 0;
            qword_1805D6488 = 0LL;
            *(DEVPROPKEY *)byte_1805D64B0 = DEVPKEY_Device_LastArrivalDate;
            dword_1805D64A4 = 0;
            qword_1805D64A8 = 0LL;
            dword_1805D64C4 = 0;
            qword_1805D64C8 = 0LL;
            dword_1805D64E4 = 0;
            qword_1805D64E8 = 0LL;
            *(DEVPROPKEY *)byte_1805D64D0 = DEVPKEY_Device_FirstInstallDate;
            Init_thread_footer(&dword_1805D7DD4);
          }
        }
        StringRawBuffer = WindowsGetStringRawBuffer(v21, 0LL);
        v72 = DevGetObjectProperties(3LL, StringRawBuffer, 0LL, 4LL);
        if ( v72 < 0 )
        {
          v19 = v76;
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
            if ( !v28
              && (v29 = *(__int128 **)(v81 + 48LL * v26 + 40)) != 0LL
              && *(_DWORD *)(v81 + 48LL * v26 + 32) == 13 )
            {
              v88 = *v29;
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
                v31 = Windows::Internal::String::_InitializeHelper(&string, *(const WCHAR **)(v81 + 48LL * v26 + 40));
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
                  && (v33 = *(_FILETIME **)(v81 + 48LL * v26 + 40)) != 0LL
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
                      v35 = *(unsigned __int64 **)(v81 + 48LL * v26 + 40);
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
          v21 = string;
        }
        else
        {
          v72 = -2147418113;
        }
        v36 = v88 - *(_QWORD *)&rguid->Data1;
        if ( (_QWORD)v88 == *(_QWORD *)&rguid->Data1 )
          v36 = *((_QWORD *)&v88 + 1) - *(_QWORD *)rguid->Data4;
        if ( v36 )
        {
          v19 = v76;
          LODWORD(v74) = 1;
        }
        else
        {
          v18 = v25;
          SystemTimeAsFileTime = v25;
          v19 = v24;
          v76 = v24;
        }
        DevFreeObjectProperties(v23, v81);
        if ( v72 < 0 )
          goto LABEL_91;
      }
      while ( !(_DWORD)v74 );
      if ( dword_1805D7DD8 > *(_DWORD *)(v82 + 64) )
      {
        Init_thread_header(&dword_1805D7DD8);
        if ( dword_1805D7DD8 == -1 )
        {
          *(DEVPROPKEY *)byte_1805D63D0 = DEVPKEY_Device_HardwareIds;
          *(DEVPROPKEY *)byte_1805D63F0 = DEVPKEY_DeviceContainer_Manufacturer;
          dword_1805D63E4 = 0;
          qword_1805D63E8 = 0LL;
          *(DEVPROPKEY *)byte_1805D6410 = DEVPKEY_DeviceContainer_ModelName;
          dword_1805D6404 = 0;
          qword_1805D6408 = 0LL;
          dword_1805D6424 = 0;
          qword_1805D6428 = 0LL;
          dword_1805D6444 = 0;
          qword_1805D6448 = 0LL;
          *(DEVPROPKEY *)byte_1805D6430 = DEVPKEY_DeviceContainer_PrimaryCategory;
          Init_thread_footer(&dword_1805D7DD8);
        }
      }
      StringFromGUID2(rguid, sz, 39);
      if ( (int)DevGetObjectProperties(2LL, sz, 0LL, 4LL) >= 0 )
      {
        Property = DevFindProperty(&DEVPKEY_Device_HardwareIds, 0LL, 0LL, v69, v71, &v69, &v71);
        if ( Property )
        {
          if ( *(_DWORD *)(Property + 32) == 8210 )
          {
            v38 = *(const WCHAR **)(Property + 40);
            if ( v38 )
            {
              Windows::Internal::String::_InitializeHelper(&v84, v38);
              v7 = v84;
            }
          }
        }
        v39 = DevFindProperty(&DEVPKEY_DeviceContainer_Manufacturer, 0LL, 0LL, v69, v71, v62, v65);
        if ( v39 )
        {
          if ( *(_DWORD *)(v39 + 32) == 18 )
          {
            v40 = *(const WCHAR **)(v39 + 40);
            if ( v40 )
            {
              Windows::Internal::String::_InitializeHelper(&v85, v40);
              v8 = v85;
            }
          }
        }
        v41 = DevFindProperty(&DEVPKEY_DeviceContainer_ModelName, 0LL, 0LL, v69, v71, v63, v66);
        if ( v41 )
        {
          if ( *(_DWORD *)(v41 + 32) == 18 )
          {
            v42 = *(const WCHAR **)(v41 + 40);
            if ( v42 )
            {
              Windows::Internal::String::_InitializeHelper(&v86, v42);
              v9 = v86;
            }
          }
        }
        v43 = DevFindProperty(&DEVPKEY_DeviceContainer_PrimaryCategory, 0LL, 0LL, v69, v71, v64, v67);
        if ( v43 )
        {
          if ( *(_DWORD *)(v43 + 32) == 18 )
          {
            v44 = *(const WCHAR **)(v43 + 40);
            if ( v44 )
            {
              Windows::Internal::String::_InitializeHelper(&v87, v44);
              v10 = v87;
            }
          }
        }
        DevFreeObjectProperties(v69, v71);
      }
    }
LABEL_91:
    if ( v21 )
      WindowsDeleteString(v21);
    if ( v18.dwLowDateTime || SystemTimeAsFileTime.dwHighDateTime )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( (_DWORD)v19 || HIDWORD(v76) )
      {
        if ( (v45 = (_WORD *)*((_QWORD *)v79 + 42)) != 0LL && *v45
          || (v46 = (_WORD *)*((_QWORD *)v79 + 54)) != 0LL && *v46 )
        {
          v47 = 20000000LL;
        }
        else
        {
          v47 = 50000000LL;
        }
        if ( *(_QWORD *)&v18 < v19 || *(_QWORD *)&v18 - v19 < v47 )
          v68 = 1;
      }
      v48 = *(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v18;
      v5 = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v18) / 0x2710uLL;
      v70 = v48 / 0x2710;
    }
    else
    {
LABEL_107:
      LODWORD(v5) = v70;
    }
    if ( v78 )
      WindowsDeleteString(v78);
    v6 = v68;
    v4 = v79;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AutoPlay_Calculate_Response_Time_Stop, a3);
  v49 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v49, L"Computer", 8) )
    goto LABEL_143;
  v50 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v50, L"Storage.Optical", 15) )
    goto LABEL_143;
  v51 = (_WORD *)*((_QWORD *)v4 + 42);
  if ( !v51 || !*v51 )
  {
    v52 = (_WORD *)*((_QWORD *)v4 + 54);
    if ( !v52 || !*v52 )
    {
      v61 = *((_DWORD *)v4 + 83);
      if ( v6 )
      {
        if ( v61 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_143;
          v55 = WindowsGetStringRawBuffer(v10, 0LL);
          v56 = WindowsGetStringRawBuffer(v9, 0LL);
          v57 = WindowsGetStringRawBuffer(v8, 0LL);
          v58 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
          v60 = &AutoPlay_Device_FirstConnect_ToDefaultLaunch;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_143;
          v55 = WindowsGetStringRawBuffer(v10, 0LL);
          v56 = WindowsGetStringRawBuffer(v9, 0LL);
          v57 = WindowsGetStringRawBuffer(v8, 0LL);
          v58 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
          v60 = &AutoPlay_Device_FirstConnect_ToUI;
        }
      }
      else if ( v61 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_143;
        v55 = WindowsGetStringRawBuffer(v10, 0LL);
        v56 = WindowsGetStringRawBuffer(v9, 0LL);
        v57 = WindowsGetStringRawBuffer(v8, 0LL);
        v58 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
        v60 = &AutoPlay_Device_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_143;
        v55 = WindowsGetStringRawBuffer(v10, 0LL);
        v56 = WindowsGetStringRawBuffer(v9, 0LL);
        v57 = WindowsGetStringRawBuffer(v8, 0LL);
        v58 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
        v60 = &AutoPlay_Device_NthConnect_ToUI;
      }
      goto LABEL_142;
    }
  }
  v53 = *((_DWORD *)v4 + 83);
  if ( !v6 )
  {
    if ( v53 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_143;
      v55 = WindowsGetStringRawBuffer(v10, 0LL);
      v56 = WindowsGetStringRawBuffer(v9, 0LL);
      v57 = WindowsGetStringRawBuffer(v8, 0LL);
      v58 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
      v60 = &AutoPlay_Volume_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_143;
      v55 = WindowsGetStringRawBuffer(v10, 0LL);
      v56 = WindowsGetStringRawBuffer(v9, 0LL);
      v57 = WindowsGetStringRawBuffer(v8, 0LL);
      v58 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
      v60 = &AutoPlay_Volume_NthConnect_ToUI;
    }
LABEL_142:
    McTemplateU0qzzzz(v59, (_DWORD)v60, v70, v58, (__int64)v57, (__int64)v56, (__int64)v55);
    goto LABEL_143;
  }
  if ( !v53 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      goto LABEL_143;
    v54 = &AutoPlay_Volume_FirstConnect_ToUI;
    goto LABEL_123;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
  {
    v54 = &AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_123:
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v54, (unsigned int)v5);
  }
LABEL_143:
  if ( v10 )
    WindowsDeleteString(v10);
  if ( v9 )
    WindowsDeleteString(v9);
  if ( v8 )
    WindowsDeleteString(v8);
  if ( v7 )
    WindowsDeleteString(v7);
}
