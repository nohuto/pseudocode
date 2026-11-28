/*
 * XREFs of ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1802F4910
 * Callers:
 *     <none>
 * Callees:
 *     IPropertyStore_GetString @ 0x1800035B8 (IPropertyStore_GetString.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180035CF8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1801020CC (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802F46AC (-IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z @ 0x1802F4880 (-IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::Initialize(CLocalCopyHelper *this, struct IShellItem *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // esi
  bool IsPartialCloudFilePlaceholder; // al
  LPVOID *v11; // rsi
  int FileName; // r14d
  __int64 v13; // rdx
  bool v14; // al
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct IShellItemVtbl *v17; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rdx
  int v24; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v25; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+58h] [rbp-18h] BYREF
  __int64 v28; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_QWORD *)this + 4) )
  {
    v4 = 136LL;
LABEL_3:
    v5 = -2147418113;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  lpVtbl = a2->lpVtbl;
  v24 = 0x400000;
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 0x400000LL, &v24);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  IsPartialCloudFilePlaceholder = IShellItem_IsPartialCloudFilePlaceholder(a2);
  *((_BYTE *)this + 98) = IsPartialCloudFilePlaceholder;
  if ( IsPartialCloudFilePlaceholder )
  {
    v11 = (LPVOID *)((char *)this + 40);
    FileName = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))a2->lpVtbl->GetDisplayName)(
                 a2,
                 2147647488LL,
                 (char *)this + 40);
    if ( FileName < 0 )
    {
      v13 = 143LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)FileName);
      return (unsigned int)FileName;
    }
  }
  else
  {
    if ( (v24 & 0x400000) == 0 )
    {
      v4 = 147LL;
      goto LABEL_3;
    }
    v11 = (LPVOID *)((char *)this + 40);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, char *))a2->lpVtbl->GetDisplayName)(
           a2,
           2147844096LL,
           (char *)this + 40) < 0 )
    {
      FileName = IShellItem_GetFileName(a2, (unsigned __int16 **)this + 5);
      if ( FileName < 0 )
      {
        v13 = 162LL;
        goto LABEL_11;
      }
    }
    else
    {
      v14 = !IShellItem_ShouldForceDownload(a2);
      *((_BYTE *)this + 96) = v14;
      if ( !v14 )
      {
        CoTaskMemFree(*v11);
        FileName = IShellItem_GetFileName(a2, (unsigned __int16 **)this + 5);
        if ( FileName < 0 )
        {
          v13 = 157LL;
          goto LABEL_11;
        }
      }
    }
  }
  IUnknown_Set((IUnknown **)this + 4, (IUnknown *)a2);
  if ( *((_BYTE *)this + 98) )
  {
    v5 = _AllocStringWorker<CTLocalAllocPolicy>(
           v16,
           v15,
           L"FilePlaceholderCache",
           0x14uLL,
           1LL,
           (STRSAFE_LPWSTR *)this + 6);
    if ( v5 < 0 )
    {
      v4 = 169LL;
      goto LABEL_4;
    }
    v5 = StringCchCopyW((char *)this + 100, 261LL, (char *)*v11);
    if ( v5 < 0 )
    {
      v4 = 170LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v17 = a2->lpVtbl;
  v28 = 0LL;
  v27 = 0LL;
  pv = 0LL;
  QueryInterface = v17->QueryInterface;
  v25 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v28) >= 0
    && (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v28 + 80LL))(v28, &unk_18060A040, 2LL) >= 0 )
  {
    CoTaskMemFree(pv);
    if ( (int)IPropertyStore_GetString(v27, (__int64)&PKEY_AppToAppItemCacheName, (PWSTR *)&pv) >= 0 )
    {
      CoTaskMemFree(v25);
      if ( (int)IPropertyStore_GetString(v27, (__int64)&PKEY_AppToAppItemLocalFileName, &v25) >= 0 )
      {
        v21 = -1LL;
        do
          ++v21;
        while ( *((_WORD *)pv + v21) );
        v22 = _AllocStringWorker<CTLocalAllocPolicy>(
                v20,
                v19,
                (const unsigned __int16 *)pv,
                v21,
                1LL,
                (STRSAFE_LPWSTR *)this + 6);
        v5 = v22;
        if ( v22 < 0 )
        {
          v23 = 186LL;
LABEL_35:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v23,
            (__int64)"shell\\shell32\\itemhelp.cpp",
            (const char *)(unsigned int)v22);
          CoTaskMemFree(v25);
          CoTaskMemFree(pv);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v27);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
          return (unsigned int)v5;
        }
        v22 = StringCchCopyW((char *)this + 100, 261LL, (char *)v25);
        v5 = v22;
        if ( v22 < 0 )
        {
          v23 = 187LL;
          goto LABEL_35;
        }
      }
    }
  }
  CoTaskMemFree(v25);
  CoTaskMemFree(pv);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v27);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
  return 0LL;
}
