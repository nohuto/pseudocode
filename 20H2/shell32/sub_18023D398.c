/*
 * XREFs of sub_18023D398 @ 0x18023D398
 * Callers:
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023B9E0 @ 0x18023B9E0 (sub_18023B9E0.c)
 *     sub_18023D274 @ 0x18023D274 (sub_18023D274.c)
 */

__int64 __fastcall sub_18023D398(HWND a1, __int64 a2, int a3, int *a4)
{
  WCHAR *v4; // rsi
  unsigned int v9; // ebx
  int v10; // edi
  HRESULT Instance; // ebx
  BOOL v12; // eax
  LPVOID ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v16[264]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = (WCHAR *)(a2 + 4);
  v9 = 0;
  v10 = 1;
  if ( !*(_WORD *)(a2 + 4) )
  {
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpFile = L"shell:::{5399E694-6CE5-4D6C-8FCE-1D8870FDCBA0}";
    pExecInfo.fMask = 67109132;
    pExecInfo.nShow = a3;
    ShellExecuteExW(&pExecInfo);
LABEL_16:
    v10 = 0;
    goto LABEL_17;
  }
  if ( !(unsigned int)sub_18023B9E0(a2, ppv) )
    goto LABEL_10;
  if ( LODWORD(ppv[0]) != 1 )
  {
    if ( LODWORD(ppv[0]) == 2 )
    {
      memset(v16, 0, 0x208uLL);
      if ( (unsigned int)SHExpandEnvironmentStringsW(v4, v16, 260LL) )
        v9 = sub_18023D274(a1, v16, *(const WCHAR **)(a2 + 1048), a3);
      goto LABEL_16;
    }
LABEL_10:
    if ( PathIsFileSpecW(v4) )
      v12 = PathFindOnPathW(v4, 0LL);
    else
      v12 = PathFileExistsW(v4);
    if ( !v12 )
      v10 = 0;
    goto LABEL_17;
  }
  Instance = CoCreateInstance(&stru_180602000, 0LL, 1u, &stru_1806000D8, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 v4,
                 *(_QWORD *)(a2 + 1048),
                 0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  v10 = 0;
  v9 = Instance >= 0;
LABEL_17:
  *a4 = v10;
  return v9;
}
