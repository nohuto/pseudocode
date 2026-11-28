/*
 * XREFs of ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x18009DB20
 * Callers:
 *     ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180079D00 (-OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800530F0 (Str_SetPtrW.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800791B0 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x180079A30 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWordWheel::OnSearchTextNotify(__int64 a1, const WCHAR *a2, const unsigned __int16 *a3, char a4)
{
  int v8; // ebx
  const WCHAR *v9; // r8
  bool v10; // zf
  __int64 *v11; // rbx
  __int64 v12; // rax
  int (__fastcall *v13)(CDefView *, const struct _GUID *, const struct _GUID *, void **); // rax
  CDefView *v14; // rcx
  int Service; // eax
  __int64 (__fastcall *v16)(CDefView *, const unsigned __int16 *, const unsigned __int16 *); // rax
  int v17; // eax
  __int64 v19; // rax
  __int64 v20; // rcx
  const WCHAR *v21; // r8
  CDefView *v22; // [rsp+30h] [rbp-28h] BYREF
  __int64 v23[4]; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0;
  if ( (a4 & 0xB) == 0 )
    goto LABEL_15;
  v9 = *(const WCHAR **)(a1 + 16);
  v10 = v9 ? CompareStringOrdinal(a2, -1, v9, -1, 0) == 2 : *a2 == 0;
  if ( v10 && (a4 & 8) == 0 )
  {
    v8 = -2147467259;
  }
  else
  {
    v11 = (__int64 *)(a1 + 8);
    if ( (a4 & 1) != 0 )
    {
      v19 = *v11;
      v23[0] = 0LL;
      if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(v19 + 24))(
             a1 + 8,
             &IID_ITrackEvents,
             &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
             v23) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23[0] + 32LL))(v23[0]);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0z(v20, &ShellTraceId_WordWheel_UserKeypress_ChangeNotify_Info, a2);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v23);
    }
    v12 = *v11;
    v22 = 0LL;
    v13 = *(int (__fastcall **)(CDefView *, const struct _GUID *, const struct _GUID *, void **))(v12 + 24);
    v14 = (CDefView *)(a1 + 8);
    if ( v13 == CDefView::QueryService )
      Service = CDefView::QueryService(v14, &IID_IFolderView, &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059, (void **)&v22);
    else
      Service = v13(v14, &IID_IFolderView, &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059, (void **)&v22);
    v8 = Service;
    if ( Service >= 0 )
    {
      v16 = *(__int64 (__fastcall **)(CDefView *, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v22 + 32LL);
      if ( v16 == CDefView::FilterByText )
        v17 = CDefView::FilterByText(v22, a2, a3);
      else
        v17 = v16(v22, a2, a3);
      v8 = v17;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v22);
  }
  if ( v8 >= 0 )
  {
LABEL_15:
    if ( (a4 & 4) != 0 )
    {
      v21 = *(const WCHAR **)(a1 + 16);
      if ( v21 && CompareStringOrdinal(a2, -1, v21, -1, 0) == 2 )
        *(_DWORD *)(a1 + 36) = 1;
    }
    else
    {
      if ( (a4 & 8) != 0 )
      {
        *(_DWORD *)(a1 + 36) = 1;
        g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 24), 0LL);
      }
      return !g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 16), a2) ? 0x8007000E : 0;
    }
  }
  return (unsigned int)v8;
}
