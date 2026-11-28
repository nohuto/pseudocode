/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18005CA00
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18005C970 (-Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18005BB70 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A156C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800C7AF4 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x1800E49D4 (-GIT_CancelProgressUI@@YAJK@Z.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1800E54A8 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180109DF0 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_Exec(
        CDefView *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  int v10; // r8d
  __int64 v11; // rcx
  int ShellFolderTypeFromRegistry; // r9d
  __int64 v13; // rdx
  OLECHAR *v14; // rax
  OLECHAR v15; // cx
  BSTR v16; // rax
  __int64 v18; // rax
  int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  struct IUnknown *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  LONG v27; // eax
  void *v28[2]; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-29h] BYREF
  struct _GUID v30; // [rsp+50h] [rbp-19h] BYREF
  OLECHAR psz[28]; // [rsp+60h] [rbp-9h] BYREF

  v8 = -2147221244;
  if ( !a2 )
  {
    v19 = a3 - 22;
    if ( v19 )
    {
      if ( v19 == 1 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0(this, &Shell32_DefView_ExecStop_Start);
        v21 = *((_QWORD *)this + 154);
        v8 = 0;
        *((_DWORD *)this + 320) = 1;
        if ( v21 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 40LL))(v21);
        v22 = *((_QWORD *)this + 152);
        if ( v22 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 400LL))(v22);
        CDefView::_StopCollection(this);
        GIT_CancelProgressUI(*((_DWORD *)this + 281));
        v23 = *((_QWORD *)this + 105);
        if ( v23 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v23 + 24LL))(v23, 103LL, 0LL);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0(v23, &Shell32_DefView_ExecStop_Stop);
      }
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(this, &Shell32_DefView_ExecRefresh_Start);
      CDefView::_RefreshView(this, 8LL);
      v8 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v20, &Shell32_DefView_ExecRefresh_Stop);
    }
    return v8;
  }
  v9 = *(_QWORD *)&CGID_DefView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_DefView.Data1 == *(_QWORD *)&a2->Data1 )
    v9 = *(_QWORD *)CGID_DefView.Data4 - *(_QWORD *)a2->Data4;
  if ( v9 )
  {
    v18 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
      v18 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
    if ( v18 )
    {
      v25 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
        v25 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
      if ( !v25 && a3 == 41 && a6 )
      {
        v26 = *((_QWORD *)this + 105);
        v27 = -1;
        LODWORD(v28[0]) = -1;
        if ( v26 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v26 + 24LL))(v26, 59LL, a4, v28);
          v27 = (LONG)v28[0];
        }
        a6->lVal = v27;
        a6->vt = 3;
        return 0;
      }
    }
    else
    {
      switch ( a3 )
      {
        case 104:
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 69),
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
                 pv) >= 0 )
          {
            (*(void (__fastcall **)(LPVOID, bool))(*(_QWORD *)pv[0] + 64LL))(pv[0], *((_DWORD *)this + 202) != 0);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
          }
          return 0LL;
        case 9:
          return (*((_DWORD *)this + 200) & 0x4000) == 0;
        case 125:
          if ( *((_QWORD *)this + 154) && (int)RtlQueryResourcePolicy(0LL, 0LL, v28, 4LL) >= 0 && SLODWORD(v28[0]) <= 10 )
          {
            v24 = (struct IUnknown *)*((_QWORD *)this + 154);
            pv[0] = 0LL;
            if ( (int)IUnknown_QueryObject(v24, &OID_ImageManager, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, pv) >= 0 )
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 56LL))(pv[0]);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)pv);
          }
          return 0LL;
      }
    }
    return v8;
  }
  if ( !a3 )
    return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 163) + 272LL))(*((_QWORD *)this + 163));
  v10 = a3 - 1;
  if ( !v10 )
    return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 163) + 280LL))(*((_QWORD *)this + 163));
  if ( v10 != 1 )
    return v8;
  *(_OWORD *)&a6->vt = 0uLL;
  a6->pRecInfo = 0LL;
  if ( !*((_DWORD *)this + 109) )
    return 0LL;
  a6->vt = 8;
  v11 = *((_QWORD *)this + 105);
  if ( v11 )
  {
    ShellFolderTypeFromRegistry = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v11 + 24LL))(
                                    v11,
                                    94LL,
                                    0LL,
                                    &v30);
    if ( ShellFolderTypeFromRegistry >= 0 )
      goto LABEL_11;
  }
  else
  {
    ShellFolderTypeFromRegistry = -2147467263;
  }
  if ( a4 )
    ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((struct IShellFolder **)this + 67), &v30);
LABEL_11:
  v13 = 25LL;
  v14 = psz;
  while ( v13 != -2147483621 )
  {
    v15 = *(OLECHAR *)((char *)v14 + (char *)L"Default" - (char *)psz);
    if ( !v15 )
      break;
    *v14++ = v15;
    if ( !--v13 )
    {
      --v14;
      break;
    }
  }
  *v14 = 0;
  if ( ShellFolderTypeFromRegistry >= 0 )
  {
    *(struct _GUID *)pv = v30;
    if ( (int)_GetOrCreateFolderTypeDescription((struct _GUID *)pv, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, v28) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v28[0] + 64LL))(v28[0], pv) >= 0 )
      {
        StringCchCopyW((char *)psz, 25LL, (char *)pv[0]);
        CoTaskMemFree(pv[0]);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v28[0] + 16LL))(v28[0]);
    }
  }
  v16 = SysAllocString(psz);
  a6->llVal = (LONGLONG)v16;
  if ( v16 )
    return 0LL;
  return 2147942414LL;
}
