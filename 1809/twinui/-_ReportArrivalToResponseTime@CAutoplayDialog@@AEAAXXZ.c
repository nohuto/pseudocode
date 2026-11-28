/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x18015C594
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x18015B238 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x18015DA60 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180043538 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180046304 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 *     McTemplateU0qzzzz @ 0x18015E060 (McTemplateU0qzzzz.c)
 */

void __fastcall CAutoplayDialog::_ReportArrivalToResponseTime(CAutoplayDialog *this, __int64 a2, __int64 a3)
{
  bool v3; // zf
  CAutoplayDialog *v4; // rbx
  unsigned __int64 v5; // r12
  char v6; // r13
  HSTRING v7; // rsi
  HSTRING v8; // r14
  HSTRING v9; // r15
  HSTRING v10; // rdi
  __int64 v11; // rax
  _QWORD *ThreadLocalStoragePointer; // rax
  int ObjectProperties; // ebx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // r13
  int v20; // eax
  HSTRING v21; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v23; // r9d
  unsigned int v24; // ebx
  int v25; // r8d
  __int64 v26; // rdx
  __int128 *v27; // rdx
  __int64 v28; // rdx
  const WCHAR *v29; // rdx
  int v30; // eax
  __int64 v31; // rdx
  unsigned __int64 *v32; // rdx
  __int64 v33; // rdx
  unsigned __int64 *v34; // rdx
  __int64 v35; // rax
  __int64 Property; // rax
  const WCHAR *v37; // rdx
  __int64 v38; // rax
  const WCHAR *v39; // rdx
  __int64 v40; // rax
  const WCHAR *v41; // rdx
  __int64 v42; // rax
  const WCHAR *v43; // rdx
  _WORD *v44; // rax
  _WORD *v45; // rax
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rcx
  const WCHAR *v48; // rax
  const WCHAR *v49; // rax
  _WORD *v50; // rax
  _WORD *v51; // rax
  int v52; // eax
  void *v53; // rdx
  PCWSTR v54; // r13
  PCWSTR v55; // r12
  PCWSTR v56; // rbx
  unsigned int v57; // eax
  int v58; // ecx
  void *v59; // rdx
  int v60; // eax
  __int64 v61; // [rsp+30h] [rbp-D8h]
  __int64 v62; // [rsp+30h] [rbp-D8h]
  __int64 v63; // [rsp+30h] [rbp-D8h]
  __int64 v64; // [rsp+38h] [rbp-D0h]
  __int64 v65; // [rsp+38h] [rbp-D0h]
  __int64 v66; // [rsp+38h] [rbp-D0h]
  char v67; // [rsp+48h] [rbp-C0h]
  unsigned int v68; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v69; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v70; // [rsp+58h] [rbp-B0h]
  int v71; // [rsp+60h] [rbp-A8h]
  unsigned int v72; // [rsp+64h] [rbp-A4h]
  __int64 v73; // [rsp+68h] [rbp-A0h]
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v75; // [rsp+78h] [rbp-90h]
  unsigned __int64 v76; // [rsp+80h] [rbp-88h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-80h] BYREF
  HSTRING v78; // [rsp+90h] [rbp-78h] BYREF
  CAutoplayDialog *v79; // [rsp+98h] [rbp-70h]
  __int64 v80; // [rsp+A0h] [rbp-68h]
  __int64 v81; // [rsp+A8h] [rbp-60h]
  GUID *rguid; // [rsp+B0h] [rbp-58h]
  HSTRING v83; // [rsp+B8h] [rbp-50h] BYREF
  HSTRING v84; // [rsp+C0h] [rbp-48h] BYREF
  HSTRING v85; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v86; // [rsp+D0h] [rbp-38h]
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
  v67 = 0;
  v9 = 0LL;
  v83 = 0LL;
  v10 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  SystemTimeAsFileTime = 0LL;
  v11 = sguidMachineContainerID - *((_QWORD *)v4 + 14);
  if ( sguidMachineContainerID == *((_QWORD *)v4 + 14) )
    v11 = -1LL - *((_QWORD *)v4 + 15);
  if ( v11 )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v78 = 0LL;
    v81 = ThreadLocalStoragePointer[(unsigned int)tls_index];
    if ( dword_1805AF6E0 > *(_DWORD *)(v81 + 64) )
    {
      Init_thread_header(&dword_1805AF6E0);
      if ( dword_1805AF6E0 == -1 )
      {
        *(DEVPROPKEY *)byte_1805AE320 = DEVPKEY_Device_InstanceId;
        dword_1805AE334 = 0;
        qword_1805AE338 = 0LL;
        Init_thread_footer(&dword_1805AF6E0);
      }
    }
    ObjectProperties = DevGetObjectProperties(1LL, *((_QWORD *)v4 + 2), 0LL, 1LL);
    if ( ObjectProperties >= 0 )
    {
      v14 = v68;
      v15 = v69;
      if ( v68 != 1 || *(_DWORD *)(v69 + 16) != 256 )
        goto LABEL_20;
      v16 = *(_QWORD *)v69 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
      if ( *(_QWORD *)v69 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
        v16 = *(_QWORD *)(v69 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
      if ( !v16 && *(_DWORD *)(v69 + 32) == 18 )
      {
        if ( *(_QWORD *)(v69 + 40) )
        {
          v17 = Windows::Internal::String::_InitializeHelper(&v78, *(const WCHAR **)(v69 + 40));
          v15 = v69;
          ObjectProperties = v17;
          v14 = v68;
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
    v18 = 0LL;
    v19 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      string = 0LL;
      v20 = Windows::Internal::String::Initialize(&string, &v78);
      v21 = string;
      if ( v20 >= 0 )
      {
        LODWORD(v73) = 0;
        do
        {
          if ( dword_1805AF6E4 > *(_DWORD *)(v81 + 64) )
          {
            Init_thread_header(&dword_1805AF6E4);
            if ( dword_1805AF6E4 == -1 )
            {
              *(DEVPROPKEY *)byte_1805AE2A0 = DEVPKEY_Device_ContainerId;
              *(DEVPROPKEY *)byte_1805AE2C0 = DEVPKEY_Device_Parent;
              dword_1805AE2B4 = 0;
              qword_1805AE2B8 = 0LL;
              *(DEVPROPKEY *)byte_1805AE2E0 = DEVPKEY_Device_LastArrivalDate;
              dword_1805AE2D4 = 0;
              qword_1805AE2D8 = 0LL;
              dword_1805AE2F4 = 0;
              qword_1805AE2F8 = 0LL;
              dword_1805AE314 = 0;
              qword_1805AE318 = 0LL;
              *(DEVPROPKEY *)byte_1805AE300 = DEVPKEY_Device_FirstInstallDate;
              Init_thread_footer(&dword_1805AF6E4);
            }
          }
          StringRawBuffer = WindowsGetStringRawBuffer(v21, 0LL);
          v71 = DevGetObjectProperties(3LL, StringRawBuffer, 0LL, 4LL);
          if ( v71 < 0 )
          {
            v18 = v75;
            v19 = v76;
            goto LABEL_91;
          }
          v23 = v72;
          v18 = 0LL;
          v19 = 0LL;
          if ( v72 == 4 )
          {
            v24 = 0;
            do
            {
              v25 = *(_DWORD *)(v80 + 48LL * v24 + 16);
              if ( v25 != 2 )
                goto LABEL_43;
              v26 = *(_QWORD *)(v80 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
              if ( !v26 )
                v26 = *(_QWORD *)(v80 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
              if ( !v26
                && (v27 = *(__int128 **)(v80 + 48LL * v24 + 40)) != 0LL
                && *(_DWORD *)(v80 + 48LL * v24 + 32) == 13 )
              {
                v86 = *v27;
              }
              else
              {
LABEL_43:
                if ( v25 != 8 )
                  goto LABEL_50;
                v28 = *(_QWORD *)(v80 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
                if ( !v28 )
                  v28 = *(_QWORD *)(v80 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
                if ( !v28
                  && (v29 = *(const WCHAR **)(v80 + 48LL * v24 + 40)) != 0LL
                  && *(_DWORD *)(v80 + 48LL * v24 + 32) == 18 )
                {
                  v30 = Windows::Internal::String::_InitializeHelper(&string, v29);
                  v23 = v72;
                  v71 = v30;
                }
                else
                {
LABEL_50:
                  if ( v25 != 102 )
                    goto LABEL_52;
                  v31 = *(_QWORD *)(v80 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_LastArrivalDate.fmtid.Data1;
                  if ( !v31 )
                    v31 = *(_QWORD *)(v80 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_LastArrivalDate.fmtid.Data4;
                  if ( !v31
                    && (v32 = *(unsigned __int64 **)(v80 + 48LL * v24 + 40)) != 0LL
                    && *(_DWORD *)(v80 + 48LL * v24 + 32) == 16 )
                  {
                    v18 = *v32;
                  }
                  else
                  {
LABEL_52:
                    if ( v25 == 101 )
                    {
                      v33 = *(_QWORD *)(v80 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_FirstInstallDate.fmtid.Data1;
                      if ( !v33 )
                        v33 = *(_QWORD *)(v80 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_FirstInstallDate.fmtid.Data4;
                      if ( !v33 )
                      {
                        v34 = *(unsigned __int64 **)(v80 + 48LL * v24 + 40);
                        if ( v34 )
                        {
                          if ( *(_DWORD *)(v80 + 48LL * v24 + 32) == 16 )
                            v19 = *v34;
                        }
                      }
                    }
                  }
                }
              }
              ++v24;
            }
            while ( v24 < v23 );
            v21 = string;
          }
          else
          {
            v71 = -2147418113;
          }
          v35 = v86 - *(_QWORD *)&rguid->Data1;
          if ( (_QWORD)v86 == *(_QWORD *)&rguid->Data1 )
            v35 = *((_QWORD *)&v86 + 1) - *(_QWORD *)rguid->Data4;
          if ( v35 )
          {
            v18 = v75;
            v19 = v76;
            LODWORD(v73) = 1;
          }
          else
          {
            v75 = v18;
            v76 = v19;
          }
          DevFreeObjectProperties(v23, v80);
          if ( v71 < 0 )
            goto LABEL_91;
        }
        while ( !(_DWORD)v73 );
        if ( dword_1805AF6E8 > *(_DWORD *)(v81 + 64) )
        {
          Init_thread_header(&dword_1805AF6E8);
          if ( dword_1805AF6E8 == -1 )
          {
            *(DEVPROPKEY *)byte_1805AE220 = DEVPKEY_Device_HardwareIds;
            *(DEVPROPKEY *)byte_1805AE240 = DEVPKEY_DeviceContainer_Manufacturer;
            dword_1805AE234 = 0;
            qword_1805AE238 = 0LL;
            *(DEVPROPKEY *)byte_1805AE260 = DEVPKEY_DeviceContainer_ModelName;
            dword_1805AE254 = 0;
            qword_1805AE258 = 0LL;
            dword_1805AE274 = 0;
            qword_1805AE278 = 0LL;
            dword_1805AE294 = 0;
            qword_1805AE298 = 0LL;
            *(DEVPROPKEY *)byte_1805AE280 = DEVPKEY_DeviceContainer_PrimaryCategory;
            Init_thread_footer(&dword_1805AF6E8);
          }
        }
        StringFromGUID2(rguid, sz, 39);
        if ( (int)DevGetObjectProperties(2LL, sz, 0LL, 4LL) >= 0 )
        {
          Property = DevFindProperty(&DEVPKEY_Device_HardwareIds, 0LL, 0LL, v68, v69, &v68, &v69);
          if ( Property )
          {
            if ( *(_DWORD *)(Property + 32) == 8210 )
            {
              v37 = *(const WCHAR **)(Property + 40);
              if ( v37 )
              {
                Windows::Internal::String::_InitializeHelper(&v83, v37);
                v7 = v83;
              }
            }
          }
          v38 = DevFindProperty(&DEVPKEY_DeviceContainer_Manufacturer, 0LL, 0LL, v68, v69, v61, v64);
          if ( v38 )
          {
            if ( *(_DWORD *)(v38 + 32) == 18 )
            {
              v39 = *(const WCHAR **)(v38 + 40);
              if ( v39 )
              {
                Windows::Internal::String::_InitializeHelper(&v84, v39);
                v8 = v84;
              }
            }
          }
          v40 = DevFindProperty(&DEVPKEY_DeviceContainer_ModelName, 0LL, 0LL, v68, v69, v62, v65);
          if ( v40 )
          {
            if ( *(_DWORD *)(v40 + 32) == 18 )
            {
              v41 = *(const WCHAR **)(v40 + 40);
              if ( v41 )
              {
                Windows::Internal::String::_InitializeHelper(&v85, v41);
                v9 = v85;
              }
            }
          }
          v42 = DevFindProperty(&DEVPKEY_DeviceContainer_PrimaryCategory, 0LL, 0LL, v68, v69, v63, v66);
          if ( v42 )
          {
            if ( *(_DWORD *)(v42 + 32) == 18 )
            {
              v43 = *(const WCHAR **)(v42 + 40);
              if ( v43 )
              {
                Windows::Internal::String::_InitializeHelper((HSTRING *)&SystemTimeAsFileTime, v43);
                v10 = (HSTRING)SystemTimeAsFileTime;
              }
            }
          }
          DevFreeObjectProperties(v68, v69);
        }
      }
LABEL_91:
      if ( v21 )
        WindowsDeleteString(v21);
    }
    if ( (_DWORD)v18 || HIDWORD(v75) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( (_DWORD)v19 || HIDWORD(v76) )
      {
        if ( (v44 = (_WORD *)*((_QWORD *)v79 + 42)) != 0LL && *v44
          || (v45 = (_WORD *)*((_QWORD *)v79 + 54)) != 0LL && *v45 )
        {
          v46 = 20000000LL;
        }
        else
        {
          v46 = 50000000LL;
        }
        if ( v18 < v19 || v18 - v19 < v46 )
          v67 = 1;
      }
      v47 = *(_QWORD *)&SystemTimeAsFileTime - v18;
      v5 = (*(_QWORD *)&SystemTimeAsFileTime - v18) / 0x2710;
      v70 = v47 / 0x2710;
    }
    else
    {
      LODWORD(v5) = v70;
    }
    if ( v78 )
      WindowsDeleteString(v78);
    v6 = v67;
    v4 = v79;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AutoPlay_Calculate_Response_Time_Stop, a3);
  v48 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v48, L"Computer", 8) )
    goto LABEL_143;
  v49 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v49, L"Storage.Optical", 15) )
    goto LABEL_143;
  v50 = (_WORD *)*((_QWORD *)v4 + 42);
  if ( !v50 || !*v50 )
  {
    v51 = (_WORD *)*((_QWORD *)v4 + 54);
    if ( !v51 || !*v51 )
    {
      v60 = *((_DWORD *)v4 + 83);
      if ( v6 )
      {
        if ( v60 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_143;
          v54 = WindowsGetStringRawBuffer(v10, 0LL);
          v55 = WindowsGetStringRawBuffer(v9, 0LL);
          v56 = WindowsGetStringRawBuffer(v8, 0LL);
          v57 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
          v59 = &AutoPlay_Device_FirstConnect_ToDefaultLaunch;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_143;
          v54 = WindowsGetStringRawBuffer(v10, 0LL);
          v55 = WindowsGetStringRawBuffer(v9, 0LL);
          v56 = WindowsGetStringRawBuffer(v8, 0LL);
          v57 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
          v59 = &AutoPlay_Device_FirstConnect_ToUI;
        }
      }
      else if ( v60 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_143;
        v54 = WindowsGetStringRawBuffer(v10, 0LL);
        v55 = WindowsGetStringRawBuffer(v9, 0LL);
        v56 = WindowsGetStringRawBuffer(v8, 0LL);
        v57 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
        v59 = &AutoPlay_Device_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_143;
        v54 = WindowsGetStringRawBuffer(v10, 0LL);
        v55 = WindowsGetStringRawBuffer(v9, 0LL);
        v56 = WindowsGetStringRawBuffer(v8, 0LL);
        v57 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
        v59 = &AutoPlay_Device_NthConnect_ToUI;
      }
      goto LABEL_142;
    }
  }
  v52 = *((_DWORD *)v4 + 83);
  if ( !v6 )
  {
    if ( v52 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_143;
      v54 = WindowsGetStringRawBuffer(v10, 0LL);
      v55 = WindowsGetStringRawBuffer(v9, 0LL);
      v56 = WindowsGetStringRawBuffer(v8, 0LL);
      v57 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
      v59 = &AutoPlay_Volume_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_143;
      v54 = WindowsGetStringRawBuffer(v10, 0LL);
      v55 = WindowsGetStringRawBuffer(v9, 0LL);
      v56 = WindowsGetStringRawBuffer(v8, 0LL);
      v57 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
      v59 = &AutoPlay_Volume_NthConnect_ToUI;
    }
LABEL_142:
    McTemplateU0qzzzz(v58, (_DWORD)v59, v70, v57, (__int64)v56, (__int64)v55, (__int64)v54);
    goto LABEL_143;
  }
  if ( !v52 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      goto LABEL_143;
    v53 = &AutoPlay_Volume_FirstConnect_ToUI;
    goto LABEL_123;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
  {
    v53 = &AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_123:
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v53, (unsigned int)v5);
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
