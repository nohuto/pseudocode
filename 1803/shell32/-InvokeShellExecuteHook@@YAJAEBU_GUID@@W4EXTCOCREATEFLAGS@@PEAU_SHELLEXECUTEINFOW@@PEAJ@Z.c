/*
 * XREFs of ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x180176A54
 * Callers:
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801777E4 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18003AD48 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E8B68 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z @ 0x180177228 (-Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z.c)
 */

__int64 __fastcall InvokeShellExecuteHook(
        const struct _GUID *a1,
        __int64 a2,
        const struct _SHELLEXECUTEINFOW *a3,
        _DWORD *a4)
{
  __int64 *v7; // rax
  int Instance; // edi
  __int64 *v9; // rax
  __int64 v11; // [rsp+40h] [rbp-69h] BYREF
  __int64 v12; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v13[56]; // [rsp+50h] [rbp-59h] BYREF
  HINSTANCE v14; // [rsp+88h] [rbp-21h]
  void *v15; // [rsp+B8h] [rbp+Fh]
  HLOCAL hMem[2]; // [rsp+C0h] [rbp+17h]

  v12 = 0LL;
  *a4 = 1;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v12);
  Instance = _SHCoCreateInstance(a1, 0LL, 0x401u, 1, 2, &GUID_000214fb_0000_0000_c000_000000000046, (LPVOID *)v7);
  if ( Instance )
  {
    v11 = 0LL;
    v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v11);
    Instance = _SHCoCreateInstance(a1, 0LL, 0x401u, 1, 2, &GUID_000214f5_0000_0000_c000_000000000046, (LPVOID *)v9);
    if ( Instance >= 0 )
    {
      *(_OWORD *)hMem = 0LL;
      memset_0(v13, 0, 0x70uLL);
      if ( (unsigned int)CSEIThunkA::Thunk((CSEIThunkA *)v13, a3) )
      {
        *a4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, v13);
        a3->hInstApp = v14;
        a3->hProcess = v15;
      }
      LocalFree(hMem[0]);
      LocalFree(hMem[1]);
    }
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v11);
  }
  else
  {
    *a4 = (*(__int64 (__fastcall **)(__int64, const struct _SHELLEXECUTEINFOW *))(*(_QWORD *)v12 + 24LL))(v12, a3);
  }
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v12);
  return (unsigned int)Instance;
}
