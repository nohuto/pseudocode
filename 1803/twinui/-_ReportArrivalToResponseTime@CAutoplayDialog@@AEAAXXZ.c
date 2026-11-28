/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x18010137C
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801000BC (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801026E0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180038A40 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180054DA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 *     McTemplateU0qzzzz @ 0x180102C5C (McTemplateU0qzzzz.c)
 */

void __fastcall CAutoplayDialog::_ReportArrivalToResponseTime(CAutoplayDialog *this)
{
  bool v1; // zf
  CAutoplayDialog *v2; // rbx
  unsigned __int64 v3; // r12
  char v4; // r13
  HSTRING v5; // rsi
  HSTRING v6; // r14
  HSTRING v7; // r15
  HSTRING v8; // rdi
  __int64 v9; // rax
  _QWORD *ThreadLocalStoragePointer; // rax
  int ObjectProperties; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  _FILETIME v16; // r12
  unsigned __int64 v17; // r13
  int v18; // eax
  HSTRING v19; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v21; // r10d
  unsigned __int64 v22; // rax
  _FILETIME v23; // r13
  unsigned int v24; // ebx
  int v25; // r9d
  __int64 v26; // r8
  __int128 *v27; // r8
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // r8
  _FILETIME *v31; // r8
  __int64 v32; // r8
  unsigned __int64 *v33; // r8
  __int64 v34; // rcx
  __int64 Property; // rax
  const WCHAR *v36; // rdx
  __int64 v37; // rax
  const WCHAR *v38; // rdx
  __int64 v39; // rax
  const WCHAR *v40; // rdx
  __int64 v41; // rax
  const WCHAR *v42; // rdx
  _WORD *v43; // rax
  _WORD *v44; // rax
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  const WCHAR *v47; // rax
  const WCHAR *v48; // rax
  _WORD *v49; // rax
  _WORD *v50; // rax
  int v51; // eax
  void *v52; // rdx
  PCWSTR v53; // r13
  PCWSTR v54; // r12
  PCWSTR v55; // rbx
  unsigned int v56; // eax
  int v57; // ecx
  void *v58; // rdx
  int v59; // eax
  __int64 v60; // [rsp+30h] [rbp-D8h]
  __int64 v61; // [rsp+30h] [rbp-D8h]
  __int64 v62; // [rsp+30h] [rbp-D8h]
  __int64 v63; // [rsp+38h] [rbp-D0h]
  __int64 v64; // [rsp+38h] [rbp-D0h]
  __int64 v65; // [rsp+38h] [rbp-D0h]
  char v66; // [rsp+48h] [rbp-C0h]
  unsigned int v67; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v68; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v69; // [rsp+58h] [rbp-B0h]
  int v70; // [rsp+60h] [rbp-A8h]
  unsigned int v71; // [rsp+64h] [rbp-A4h]
  __int64 v72; // [rsp+68h] [rbp-A0h]
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v74; // [rsp+78h] [rbp-90h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-88h] BYREF
  HSTRING v76; // [rsp+88h] [rbp-80h] BYREF
  CAutoplayDialog *v77; // [rsp+90h] [rbp-78h]
  unsigned __int64 v78; // [rsp+98h] [rbp-70h]
  __int64 v79; // [rsp+A0h] [rbp-68h]
  __int64 v80; // [rsp+A8h] [rbp-60h]
  GUID *rguid; // [rsp+B0h] [rbp-58h]
  HSTRING v82; // [rsp+B8h] [rbp-50h] BYREF
  HSTRING v83; // [rsp+C0h] [rbp-48h] BYREF
  HSTRING v84; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING v85; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v86; // [rsp+D8h] [rbp-30h]
  OLECHAR sz[40]; // [rsp+E8h] [rbp-20h] BYREF

  v1 = (*((_BYTE *)this + 328) & 0x40) == 0;
  v2 = this;
  v77 = this;
  if ( !v1 )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AutoPlay_Calculate_Response_Time_Start);
  rguid = (GUID *)((char *)v2 + 112);
  LODWORD(v3) = 0;
  v4 = 0;
  v5 = 0LL;
  v69 = 0LL;
  v6 = 0LL;
  v66 = 0;
  v7 = 0LL;
  v82 = 0LL;
  v8 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v9 = sguidMachineContainerID - *((_QWORD *)v2 + 14);
  if ( sguidMachineContainerID == *((_QWORD *)v2 + 14) )
    v9 = -1LL - *((_QWORD *)v2 + 15);
  if ( v9 )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v76 = 0LL;
    v80 = ThreadLocalStoragePointer[tls_index];
    if ( dword_18055D228 > *(_DWORD *)(v80 + 4) )
    {
      Init_thread_header(&dword_18055D228);
      if ( dword_18055D228 == -1 )
      {
        *(DEVPROPKEY *)byte_18055BC80 = DEVPKEY_Device_InstanceId;
        dword_18055BC94 = 0;
        qword_18055BC98 = 0LL;
        Init_thread_footer(&dword_18055D228);
      }
    }
    ObjectProperties = DevGetObjectProperties(1LL, *((_QWORD *)v2 + 2), 0LL, 1LL);
    if ( ObjectProperties >= 0 )
    {
      v12 = v67;
      v13 = v68;
      if ( v67 != 1 || *(_DWORD *)(v68 + 16) != 256 )
        goto LABEL_20;
      v14 = *(_QWORD *)v68 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
      if ( *(_QWORD *)v68 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
        v14 = *(_QWORD *)(v68 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
      if ( !v14 && *(_DWORD *)(v68 + 32) == 18 )
      {
        if ( *(_QWORD *)(v68 + 40) )
        {
          v15 = Windows::Internal::String::_InitializeHelper(&v76, *(const WCHAR **)(v68 + 40));
          v13 = v68;
          ObjectProperties = v15;
          v12 = v67;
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
    SystemTimeAsFileTime = 0LL;
    v74 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      string = 0LL;
      v18 = Windows::Internal::String::Initialize(&string, &v76);
      v19 = string;
      if ( v18 >= 0 )
      {
        LODWORD(v72) = 0;
        do
        {
          if ( dword_18055D22C > *(_DWORD *)(v80 + 4) )
          {
            Init_thread_header(&dword_18055D22C);
            if ( dword_18055D22C == -1 )
            {
              *(DEVPROPKEY *)byte_18055BCA0 = DEVPKEY_Device_ContainerId;
              *(DEVPROPKEY *)byte_18055BCC0 = DEVPKEY_Device_Parent;
              dword_18055BCB4 = 0;
              qword_18055BCB8 = 0LL;
              *(DEVPROPKEY *)byte_18055BCE0 = DEVPKEY_Device_LastArrivalDate;
              dword_18055BCD4 = 0;
              qword_18055BCD8 = 0LL;
              dword_18055BCF4 = 0;
              qword_18055BCF8 = 0LL;
              dword_18055BD14 = 0;
              qword_18055BD18 = 0LL;
              *(DEVPROPKEY *)byte_18055BD00 = DEVPKEY_Device_FirstInstallDate;
              Init_thread_footer(&dword_18055D22C);
            }
          }
          StringRawBuffer = WindowsGetStringRawBuffer(v19, 0LL);
          v70 = DevGetObjectProperties(3LL, StringRawBuffer, 0LL, 4LL);
          if ( v70 < 0 )
          {
            v17 = v74;
            goto LABEL_91;
          }
          v21 = v71;
          v22 = 0LL;
          v23 = 0LL;
          v78 = 0LL;
          if ( v71 == 4 )
          {
            v24 = 0;
            do
            {
              v25 = *(_DWORD *)(v79 + 48LL * v24 + 16);
              if ( v25 != 2 )
                goto LABEL_43;
              v26 = *(_QWORD *)(v79 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
              if ( !v26 )
                v26 = *(_QWORD *)(v79 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
              if ( !v26
                && (v27 = *(__int128 **)(v79 + 48LL * v24 + 40)) != 0LL
                && *(_DWORD *)(v79 + 48LL * v24 + 32) == 13 )
              {
                v86 = *v27;
              }
              else
              {
LABEL_43:
                if ( v25 != 8 )
                  goto LABEL_50;
                v28 = *(_QWORD *)(v79 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
                if ( !v28 )
                  v28 = *(_QWORD *)(v79 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
                if ( !v28 && *(_QWORD *)(v79 + 48LL * v24 + 40) && *(_DWORD *)(v79 + 48LL * v24 + 32) == 18 )
                {
                  v29 = Windows::Internal::String::_InitializeHelper(&string, *(const WCHAR **)(v79 + 48LL * v24 + 40));
                  v21 = v71;
                  v70 = v29;
                  v22 = v78;
                }
                else
                {
LABEL_50:
                  if ( v25 != 102 )
                    goto LABEL_52;
                  v30 = *(_QWORD *)(v79 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_LastArrivalDate.fmtid.Data1;
                  if ( !v30 )
                    v30 = *(_QWORD *)(v79 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_LastArrivalDate.fmtid.Data4;
                  if ( !v30
                    && (v31 = *(_FILETIME **)(v79 + 48LL * v24 + 40)) != 0LL
                    && *(_DWORD *)(v79 + 48LL * v24 + 32) == 16 )
                  {
                    v23 = *v31;
                  }
                  else
                  {
LABEL_52:
                    if ( v25 == 101 )
                    {
                      v32 = *(_QWORD *)(v79 + 48LL * v24) - *(_QWORD *)&DEVPKEY_Device_FirstInstallDate.fmtid.Data1;
                      if ( !v32 )
                        v32 = *(_QWORD *)(v79 + 48LL * v24 + 8) - *(_QWORD *)DEVPKEY_Device_FirstInstallDate.fmtid.Data4;
                      if ( !v32 )
                      {
                        v33 = *(unsigned __int64 **)(v79 + 48LL * v24 + 40);
                        if ( v33 )
                        {
                          if ( *(_DWORD *)(v79 + 48LL * v24 + 32) == 16 )
                          {
                            v22 = *v33;
                            v78 = *v33;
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
            v19 = string;
          }
          else
          {
            v70 = -2147418113;
          }
          v34 = v86 - *(_QWORD *)&rguid->Data1;
          if ( (_QWORD)v86 == *(_QWORD *)&rguid->Data1 )
            v34 = *((_QWORD *)&v86 + 1) - *(_QWORD *)rguid->Data4;
          if ( v34 )
          {
            v17 = v74;
            LODWORD(v72) = 1;
          }
          else
          {
            v16 = v23;
            SystemTimeAsFileTime = v23;
            v17 = v22;
            v74 = v22;
          }
          DevFreeObjectProperties(v21, v79);
          if ( v70 < 0 )
            goto LABEL_91;
        }
        while ( !(_DWORD)v72 );
        if ( dword_18055D230 > *(_DWORD *)(v80 + 4) )
        {
          Init_thread_header(&dword_18055D230);
          if ( dword_18055D230 == -1 )
          {
            *(DEVPROPKEY *)byte_18055BC00 = DEVPKEY_Device_HardwareIds;
            *(DEVPROPKEY *)byte_18055BC20 = DEVPKEY_DeviceContainer_Manufacturer;
            dword_18055BC14 = 0;
            qword_18055BC18 = 0LL;
            *(DEVPROPKEY *)byte_18055BC40 = DEVPKEY_DeviceContainer_ModelName;
            dword_18055BC34 = 0;
            qword_18055BC38 = 0LL;
            dword_18055BC54 = 0;
            qword_18055BC58 = 0LL;
            dword_18055BC74 = 0;
            qword_18055BC78 = 0LL;
            *(DEVPROPKEY *)byte_18055BC60 = DEVPKEY_DeviceContainer_PrimaryCategory;
            Init_thread_footer(&dword_18055D230);
          }
        }
        StringFromGUID2(rguid, sz, 39);
        if ( (int)DevGetObjectProperties(2LL, sz, 0LL, 4LL) >= 0 )
        {
          Property = DevFindProperty(&DEVPKEY_Device_HardwareIds, 0LL, 0LL, v67, v68, &v67, &v68);
          if ( Property )
          {
            if ( *(_DWORD *)(Property + 32) == 8210 )
            {
              v36 = *(const WCHAR **)(Property + 40);
              if ( v36 )
              {
                Windows::Internal::String::_InitializeHelper(&v82, v36);
                v5 = v82;
              }
            }
          }
          v37 = DevFindProperty(&DEVPKEY_DeviceContainer_Manufacturer, 0LL, 0LL, v67, v68, v60, v63);
          if ( v37 )
          {
            if ( *(_DWORD *)(v37 + 32) == 18 )
            {
              v38 = *(const WCHAR **)(v37 + 40);
              if ( v38 )
              {
                Windows::Internal::String::_InitializeHelper(&v83, v38);
                v6 = v83;
              }
            }
          }
          v39 = DevFindProperty(&DEVPKEY_DeviceContainer_ModelName, 0LL, 0LL, v67, v68, v61, v64);
          if ( v39 )
          {
            if ( *(_DWORD *)(v39 + 32) == 18 )
            {
              v40 = *(const WCHAR **)(v39 + 40);
              if ( v40 )
              {
                Windows::Internal::String::_InitializeHelper(&v84, v40);
                v7 = v84;
              }
            }
          }
          v41 = DevFindProperty(&DEVPKEY_DeviceContainer_PrimaryCategory, 0LL, 0LL, v67, v68, v62, v65);
          if ( v41 )
          {
            if ( *(_DWORD *)(v41 + 32) == 18 )
            {
              v42 = *(const WCHAR **)(v41 + 40);
              if ( v42 )
              {
                Windows::Internal::String::_InitializeHelper(&v85, v42);
                v8 = v85;
              }
            }
          }
          DevFreeObjectProperties(v67, v68);
        }
      }
LABEL_91:
      if ( v19 )
        WindowsDeleteString(v19);
    }
    if ( v16.dwLowDateTime || SystemTimeAsFileTime.dwHighDateTime )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( (_DWORD)v17 || HIDWORD(v74) )
      {
        if ( (v43 = (_WORD *)*((_QWORD *)v77 + 42)) != 0LL && *v43
          || (v44 = (_WORD *)*((_QWORD *)v77 + 54)) != 0LL && *v44 )
        {
          v45 = 20000000LL;
        }
        else
        {
          v45 = 50000000LL;
        }
        if ( *(_QWORD *)&v16 < v17 || *(_QWORD *)&v16 - v17 < v45 )
          v66 = 1;
      }
      v46 = *(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v16;
      v3 = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v16) / 0x2710uLL;
      v69 = v46 / 0x2710;
    }
    else
    {
      LODWORD(v3) = v69;
    }
    if ( v76 )
      WindowsDeleteString(v76);
    v4 = v66;
    v2 = v77;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AutoPlay_Calculate_Response_Time_Stop);
  v47 = WindowsGetStringRawBuffer(v8, 0LL);
  if ( !StrCmpNW(v47, L"Computer", 8) )
    goto LABEL_143;
  v48 = WindowsGetStringRawBuffer(v8, 0LL);
  if ( !StrCmpNW(v48, L"Storage.Optical", 15) )
    goto LABEL_143;
  v49 = (_WORD *)*((_QWORD *)v2 + 42);
  if ( !v49 || !*v49 )
  {
    v50 = (_WORD *)*((_QWORD *)v2 + 54);
    if ( !v50 || !*v50 )
    {
      v59 = *((_DWORD *)v2 + 83);
      if ( v4 )
      {
        if ( v59 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_143;
          v53 = WindowsGetStringRawBuffer(v8, 0LL);
          v54 = WindowsGetStringRawBuffer(v7, 0LL);
          v55 = WindowsGetStringRawBuffer(v6, 0LL);
          v56 = (unsigned int)WindowsGetStringRawBuffer(v5, 0LL);
          v58 = &AutoPlay_Device_FirstConnect_ToDefaultLaunch;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_143;
          v53 = WindowsGetStringRawBuffer(v8, 0LL);
          v54 = WindowsGetStringRawBuffer(v7, 0LL);
          v55 = WindowsGetStringRawBuffer(v6, 0LL);
          v56 = (unsigned int)WindowsGetStringRawBuffer(v5, 0LL);
          v58 = &AutoPlay_Device_FirstConnect_ToUI;
        }
      }
      else if ( v59 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_143;
        v53 = WindowsGetStringRawBuffer(v8, 0LL);
        v54 = WindowsGetStringRawBuffer(v7, 0LL);
        v55 = WindowsGetStringRawBuffer(v6, 0LL);
        v56 = (unsigned int)WindowsGetStringRawBuffer(v5, 0LL);
        v58 = &AutoPlay_Device_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_143;
        v53 = WindowsGetStringRawBuffer(v8, 0LL);
        v54 = WindowsGetStringRawBuffer(v7, 0LL);
        v55 = WindowsGetStringRawBuffer(v6, 0LL);
        v56 = (unsigned int)WindowsGetStringRawBuffer(v5, 0LL);
        v58 = &AutoPlay_Device_NthConnect_ToUI;
      }
      goto LABEL_142;
    }
  }
  v51 = *((_DWORD *)v2 + 83);
  if ( !v4 )
  {
    if ( v51 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_143;
      v53 = WindowsGetStringRawBuffer(v8, 0LL);
      v54 = WindowsGetStringRawBuffer(v7, 0LL);
      v55 = WindowsGetStringRawBuffer(v6, 0LL);
      v56 = (unsigned int)WindowsGetStringRawBuffer(v5, 0LL);
      v58 = &AutoPlay_Volume_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_143;
      v53 = WindowsGetStringRawBuffer(v8, 0LL);
      v54 = WindowsGetStringRawBuffer(v7, 0LL);
      v55 = WindowsGetStringRawBuffer(v6, 0LL);
      v56 = (unsigned int)WindowsGetStringRawBuffer(v5, 0LL);
      v58 = &AutoPlay_Volume_NthConnect_ToUI;
    }
LABEL_142:
    McTemplateU0qzzzz(v57, (_DWORD)v58, v69, v56, (__int64)v55, (__int64)v54, (__int64)v53);
    goto LABEL_143;
  }
  if ( !v51 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      goto LABEL_143;
    v52 = &AutoPlay_Volume_FirstConnect_ToUI;
    goto LABEL_123;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
  {
    v52 = &AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_123:
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v52, v3);
  }
LABEL_143:
  if ( v8 )
    WindowsDeleteString(v8);
  if ( v7 )
    WindowsDeleteString(v7);
  if ( v6 )
    WindowsDeleteString(v6);
  if ( v5 )
    WindowsDeleteString(v5);
}
