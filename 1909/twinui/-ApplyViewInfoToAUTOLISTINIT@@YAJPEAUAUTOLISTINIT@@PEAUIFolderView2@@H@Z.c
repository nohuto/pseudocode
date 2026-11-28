/*
 * XREFs of ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180419080
 * Callers:
 *     _lambda_6792f450504df57ffc31c42c7c6e83f0_::operator() @ 0x1800BC590 (_lambda_6792f450504df57ffc31c42c7c6e83f0_--operator().c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180166808 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180015F7C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800362D8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180041494 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DllAddRef @ 0x180079330 (DllAddRef.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CoTaskMemFree_0 @ 0x1800B0C0D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z @ 0x180418FC0 (-AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x180419430 (-Release@CColumnList@@UEAAKXZ.c)
 */

__int64 __fastcall ApplyViewInfoToAUTOLISTINIT(struct AUTOLISTINIT *a1, struct IFolderView2 *a2, int a3)
{
  int v5; // ebx
  int v6; // eax
  void *v7; // r15
  char *v8; // r12
  ILockScreenAppRunningCallback *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rsi
  int appended; // eax
  unsigned int v13; // eax
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+48h] BYREF
  void *v18; // [rsp+90h] [rbp+50h] BYREF
  int v19; // [rsp+98h] [rbp+58h] BYREF

  LODWORD(v18) = a3;
  v5 = ((__int64 (__fastcall *)(struct IFolderView2 *, int *, char *))a2->lpVtbl->GetViewModeAndIconSize)(
         a2,
         &v19,
         (char *)a1 + 48);
  if ( v5 >= 0 )
  {
    v6 = 3;
    switch ( v19 )
    {
      case 3:
        v6 = 4;
        break;
      case 4:
        v6 = 1;
        break;
      case 6:
        v6 = 2;
        break;
      case 8:
        v6 = 5;
        break;
    }
    *((_DWORD *)a1 + 11) = v6;
    v5 = ((__int64 (__fastcall *)(struct IFolderView2 *, char *, _QWORD))a2->lpVtbl->GetGroupBy)(
           a2,
           (char *)a1 + 60,
           0LL);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(struct IFolderView2 *, unsigned int *))a2->lpVtbl->GetSortColumnCount)(a2, &v17);
      if ( v5 >= 0 )
      {
        if ( v17 )
        {
          pv = 0LL;
          if ( is_mul_ok((int)v17, 0x18uLL) )
          {
            v5 = CTCoAllocPolicy::Alloc((void *)(int)v17, 1, 24LL * (int)v17, &pv);
            if ( v5 >= 0 )
            {
              v7 = pv;
              v5 = ((__int64 (__fastcall *)(struct IFolderView2 *, LPVOID, _QWORD))a2->lpVtbl->GetSortColumns)(
                     a2,
                     pv,
                     v17);
              if ( v5 >= 0 )
              {
                v5 = ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, LPVOID *))a2->lpVtbl->QueryInterface)(
                       a2,
                       &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
                       &pv);
                if ( v5 >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, void **))(*(_QWORD *)pv + 40LL))(pv, 2LL, &v18);
                  if ( v5 >= 0 )
                  {
                    hMem = 0LL;
                    if ( is_mul_ok((unsigned int)v18, 0x14uLL) )
                    {
                      v5 = CTLocalAllocPolicy::Alloc((void *)(unsigned int)v18, 64, 20LL * (unsigned int)v18, &hMem);
                      if ( v5 >= 0 )
                      {
                        v8 = (char *)hMem;
                        v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, HLOCAL, _QWORD))(*(_QWORD *)pv + 48LL))(
                               pv,
                               2LL,
                               hMem,
                               (unsigned int)v18);
                        if ( v5 >= 0 )
                        {
                          v5 = -2147024882;
                          v9 = (ILockScreenAppRunningCallback *)operator new(
                                                                  0x20uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
                          v10 = (__int64)v9;
                          if ( v9 )
                          {
                            ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(v9);
                            *(_DWORD *)(v10 + 16) = 1;
                            *(_QWORD *)v10 = &CColumnList::`vftable'{for `IColumnList'};
                            *(_QWORD *)(v10 + 8) = &CColumnList::`vftable'{for `IPersistStream'};
                            *(_QWORD *)(v10 + 24) = 0LL;
                            DllAddRef();
                          }
                          else
                          {
                            v10 = 0LL;
                          }
                          if ( v10 )
                          {
                            v5 = 0;
                            v11 = 0LL;
                            do
                            {
                              if ( (unsigned int)v11 >= (unsigned int)v18 )
                                break;
                              appended = CColumnList::AppendColumn(v10, (__int128 *)&v8[20 * v11], 1);
                              v11 = (unsigned int)(v11 + 1);
                              v5 = appended;
                            }
                            while ( appended >= 0 );
                            if ( v5 >= 0 )
                            {
                              IUnknown_Set((IUnknown **)a1 + 14, (IUnknown *)v10);
                              CoTaskMemFree_0(*((LPVOID *)a1 + 13));
                              v13 = v17;
                              *((_QWORD *)a1 + 13) = v7;
                              v7 = 0LL;
                              *((_DWORD *)a1 + 24) = v13;
                            }
                            CColumnList::Release((CColumnList *)v10);
                          }
                        }
                        LocalFree(v8);
                      }
                    }
                    else
                    {
                      v5 = -2147024362;
                    }
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                }
              }
              CoTaskMemFree_0(v7);
            }
          }
          else
          {
            return (unsigned int)-2147024362;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
