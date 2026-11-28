/*
 * XREFs of ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1801AD64C
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801AC580 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x1801AB6D0 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z @ 0x1801B0344 (-_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z.c)
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x1801B2D6C (-_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1801B57FC (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1801B5848 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x1801B58C4 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 */

__int64 __fastcall CCDBurn::_CreateFilesystemImage(
        IPropertyBag **this,
        struct IDiscFormat2Data *a2,
        __int64 a3,
        struct IFileSystemImage **a4)
{
  unsigned int v7; // edx
  int Instance; // edi
  BSTR v9; // rax
  OLECHAR *v10; // rbx
  struct IDiscFormat2DataVtbl *lpVtbl; // rax
  IPropertyBag *v12; // rcx
  BSTR v13; // rax
  OLECHAR *v14; // rbx
  unsigned int v15; // r8d
  SAFEARRAY *psa; // [rsp+30h] [rbp-D0h] BYREF
  struct IFileSystemImage *ppv; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR value[24]; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF

  CCDBurn::_SetStatus((CCDBurn *)this, 0x3119u);
  CCDBurn::_SetTimeRemaining((CCDBurn *)this, 0);
  CCDBurn::_SetProgress((CCDBurn *)this, 0xAu);
  ppv = 0LL;
  v20 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_MsftFileSystemImage,
               0LL,
               0x17u,
               &GUID_2c941fe1_975b_59be_a960_9a2a262853a5,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = CCDBurn::_GetCurrentStashFolder(psz, v7, 1);
    if ( Instance >= 0 )
    {
      v9 = SysAllocString(psz);
      v10 = v9;
      Instance = v9
               ? ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR))ppv->lpVtbl->put_WorkingDirectory)(ppv, v9)
               : -2147024882;
      SysFreeString(v10);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, __int64 *))a2->lpVtbl->get_Recorder)(a2, &v20);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IFileSystemImage *, __int64))ppv->lpVtbl->ChooseImageDefaults)(
                       ppv,
                       v20);
          if ( Instance >= 0 )
          {
            Instance = CCDBurn::_IsMediaBlankFromIMAPI(a2, (int *)&psa, &v19);
            if ( Instance >= 0 )
            {
              if ( !(_DWORD)psa && !v19 )
              {
                lpVtbl = a2->lpVtbl;
                psa = 0LL;
                Instance = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, SAFEARRAY **))lpVtbl->get_MultisessionInterfaces)(
                             a2,
                             &psa);
                if ( Instance < 0 )
                  goto LABEL_24;
                Instance = ((__int64 (__fastcall *)(struct IFileSystemImage *, SAFEARRAY *))ppv->lpVtbl->put_MultisessionInterfaces)(
                             ppv,
                             psa);
                if ( Instance >= 0 )
                {
                  v19 = 0;
                  Instance = ((__int64 (__fastcall *)(struct IFileSystemImage *, int *))ppv->lpVtbl->ImportFileSystem)(
                               ppv,
                               &v19);
                }
                SafeArrayDestroy(psa);
              }
              if ( Instance >= 0 )
              {
                v12 = this[86];
                value[0] = 0;
                Instance = PSPropertyBag_ReadStr(v12, L"Disc Label", value, 17);
                if ( Instance >= 0 )
                {
                  v13 = SysAllocString(value);
                  v14 = v13;
                  if ( v13 )
                    Instance = ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR))ppv->lpVtbl->put_VolumeName)(
                                 ppv,
                                 v13);
                  else
                    Instance = -2147024882;
                  SysFreeString(v14);
                  if ( Instance >= 0 )
                  {
                    ((void (__fastcall *)(struct IFileSystemImage *, _QWORD))ppv->lpVtbl->put_StageFiles)(ppv, 0LL);
                    Instance = CCDBurn::_AddStagedFilesToJolietImage((CCDBurn *)this, ppv, v15);
                    if ( Instance >= 0 )
                    {
                      *a4 = ppv;
                      ppv = 0LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_24:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)Instance;
}
