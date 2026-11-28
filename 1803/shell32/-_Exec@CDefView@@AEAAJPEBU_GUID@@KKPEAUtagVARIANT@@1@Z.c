/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800794A0
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180079820 (-Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x180068DAC (-GIT_CancelProgressUI@@YAJK@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800727D8 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180073270 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180073380 (-GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180078298 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180081D04 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x18008CE70 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1800D91E0 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1801940DC (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::_Exec(
        CDefView *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  unsigned int v8; // edi
  __int64 v9; // rax
  int v10; // r8d
  CBaseShellFolderViewCB *v11; // rcx
  int v12; // eax
  int ShellFolderTypeFromRegistry; // r9d
  __int64 v14; // rdx
  OLECHAR *v15; // rax
  OLECHAR v16; // cx
  __int64 (__fastcall *v17)(RTL_SRWLOCK *, unsigned __int16 **); // rax
  int Theme; // eax
  void (*v19)(void); // rax
  BSTR v20; // rax
  int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rcx
  CBaseShellFolderViewCB *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  struct IUnknown *v28; // rcx
  __int64 v29; // rax
  CBaseShellFolderViewCB *v30; // rcx
  void *ppvOut[2]; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-29h] BYREF
  struct _GUID v33; // [rsp+50h] [rbp-19h] BYREF
  OLECHAR psz[28]; // [rsp+60h] [rbp-9h] BYREF

  v8 = -2147221244;
  if ( !a2 )
  {
    v22 = a3 - 22;
    if ( v22 )
    {
      if ( v22 == 1 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0(this, &Shell32_DefView_ExecStop_Start);
        v23 = *((_QWORD *)this + 154);
        v8 = 0;
        *((_DWORD *)this + 320) = 1;
        if ( v23 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))(v23);
        v24 = *((_QWORD *)this + 152);
        if ( v24 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 400LL))(v24);
        CDefView::_StopCollection(this);
        GIT_CancelProgressUI(*((_DWORD *)this + 281));
        v25 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
        if ( v25 )
        {
          if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v25 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v25, 0x67u, 0LL, 0LL);
          else
            (*(void (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD))(*(_QWORD *)v25 + 24LL))(v25, 103LL, 0LL);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0(v25, &Shell32_DefView_ExecStop_Stop);
      }
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(this, &Shell32_DefView_ExecRefresh_Start);
      CDefView::_RefreshView(this, 8LL);
      v8 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v27, &Shell32_DefView_ExecRefresh_Stop);
    }
    return v8;
  }
  v9 = *(_QWORD *)&CGID_DefView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_DefView.Data1 == *(_QWORD *)&a2->Data1 )
    v9 = *(_QWORD *)CGID_DefView.Data4 - *(_QWORD *)a2->Data4;
  if ( v9 )
  {
    v26 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
      v26 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
    if ( v26 )
    {
      v29 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
        v29 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
      if ( !v29 && a3 == 41 && a6 )
      {
        v30 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
        LODWORD(pv[0]) = -1;
        if ( v30 )
        {
          if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v30 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v30, 0x3Bu, a4, (__int64)pv);
          else
            (*(void (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v30 + 24LL))(
              v30,
              59LL,
              a4,
              pv);
        }
        v8 = 0;
        a6->vt = 3;
        a6->lVal = (LONG)pv[0];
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
                 ppvOut) >= 0 )
          {
            (*(void (__fastcall **)(void *, bool))(*(_QWORD *)ppvOut[0] + 64LL))(
              ppvOut[0],
              *((_DWORD *)this + 202) != 0);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
          }
          return 0LL;
        case 9:
          return (*((_DWORD *)this + 200) & 0x4000) == 0;
        case 125:
          if ( *((_QWORD *)this + 154) && (int)RtlQueryResourcePolicy(0LL, 0LL, pv, 4LL) >= 0 && SLODWORD(pv[0]) <= 10 )
          {
            v28 = (struct IUnknown *)*((_QWORD *)this + 154);
            ppvOut[0] = 0LL;
            if ( IUnknown_QueryObject(v28, &OID_ImageManager, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, ppvOut) >= 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 56LL))(ppvOut[0]);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppvOut);
            return 0LL;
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
  v11 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  if ( v11 )
  {
    if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v11 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
      v12 = CBaseShellFolderViewCB::MessageSFVCB(v11, 0x5Eu, 0LL, (__int64)&v33);
    else
      v12 = (*(__int64 (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v11 + 24LL))(
              v11,
              94LL,
              0LL,
              &v33);
    ShellFolderTypeFromRegistry = v12;
    if ( v12 >= 0 )
      goto LABEL_13;
  }
  else
  {
    ShellFolderTypeFromRegistry = -2147467263;
  }
  if ( a4 )
    ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((struct IShellFolder **)this + 67), &v33);
LABEL_13:
  v14 = 25LL;
  v15 = psz;
  while ( v14 != -2147483621 )
  {
    v16 = *(OLECHAR *)((char *)v15 + (char *)L"Default" - (char *)psz);
    if ( !v16 )
      break;
    *v15++ = v16;
    if ( !--v14 )
    {
      --v15;
      break;
    }
  }
  *v15 = 0;
  if ( ShellFolderTypeFromRegistry >= 0 )
  {
    *(struct _GUID *)pv = v33;
    if ( (int)_GetOrCreateFolderTypeDescription((struct _GUID *)pv, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, ppvOut) >= 0 )
    {
      v17 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, unsigned __int16 **))(*(_QWORD *)ppvOut[0] + 64LL);
      if ( v17 == CFolderTypeDescription::GetTheme )
        Theme = CFolderTypeDescription::GetTheme((RTL_SRWLOCK *)ppvOut[0], (unsigned __int16 **)pv);
      else
        Theme = v17((RTL_SRWLOCK *)ppvOut[0], (unsigned __int16 **)pv);
      if ( Theme >= 0 )
      {
        StringCchCopyW((char *)psz, 25LL, (char *)pv[0]);
        CoTaskMemFree(pv[0]);
      }
      v19 = *(void (**)(void))(*(_QWORD *)ppvOut[0] + 16LL);
      if ( (char *)v19 == (char *)CFolderTypeDescription::Release )
        CFolderTypeDescription::Release((CFolderTypeDescription *)ppvOut[0]);
      else
        v19();
    }
  }
  v20 = SysAllocString(psz);
  a6->llVal = (LONGLONG)v20;
  if ( v20 )
    return 0LL;
  return 2147942414LL;
}
