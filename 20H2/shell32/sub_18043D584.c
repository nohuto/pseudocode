/*
 * XREFs of sub_18043D584 @ 0x18043D584
 * Callers:
 *     sub_180388140 @ 0x180388140 (sub_180388140.c)
 *     sub_1803F51EC @ 0x1803F51EC (sub_1803F51EC.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801272D4 @ 0x1801272D4 (sub_1801272D4.c)
 *     sub_180127344 @ 0x180127344 (sub_180127344.c)
 *     sub_180127954 @ 0x180127954 (sub_180127954.c)
 *     sub_180127ADC @ 0x180127ADC (sub_180127ADC.c)
 *     sub_180127B20 @ 0x180127B20 (sub_180127B20.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C6E28 @ 0x1801C6E28 (sub_1801C6E28.c)
 *     sub_1801EBCE4 @ 0x1801EBCE4 (sub_1801EBCE4.c)
 *     sub_1801EC28C @ 0x1801EC28C (sub_1801EC28C.c)
 *     sub_180269630 @ 0x180269630 (sub_180269630.c)
 *     sub_1802CC434 @ 0x1802CC434 (sub_1802CC434.c)
 *     sub_18043DC64 @ 0x18043DC64 (sub_18043DC64.c)
 *     sub_18043DCD8 @ 0x18043DCD8 (sub_18043DCD8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18043D584(IUnknown *punk, LPCWCH lpString1, char a3, const ITEMIDLIST *a4)
{
  int Instance; // ebx
  unsigned __int8 v9; // al
  BOOL v10; // eax
  void *v11; // rsi
  void *v12; // rdi
  signed int LastError; // eax
  int v14; // eax
  __int64 v16; // [rsp+28h] [rbp-D8h]
  HWND phwnd[2]; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv[2]; // [rsp+C0h] [rbp-40h] BYREF
  OLECHAR v20[520]; // [rsp+D0h] [rbp-30h] BYREF

  Instance = -2147024809;
  if ( !lpString1 )
    return (unsigned int)Instance;
  if ( sub_180127B20(dword_1806D8728) && CompareStringOrdinal(lpString1, -1, L"Microsoft.System", -1, 1) == 2 )
  {
    v9 = sub_180127ADC(dword_1806D8728);
    sub_180127954(dword_1806D8728, v9 != 0, 1u);
    LODWORD(ppv[0]) = 5;
    sub_1801272D4((char *)ppv);
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1280;
    pExecInfo.nShow = 1;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = L"ms-settings:about";
    pExecInfo.hwnd = 0LL;
    v10 = ShellExecuteExW(&pExecInfo);
    Instance = sub_1801C6E28(v10);
    if ( Instance >= 0 )
    {
LABEL_25:
      if ( a4 )
        sub_1802CC434(a4);
      return (unsigned int)Instance;
    }
    LODWORD(ppv[0]) = sub_180036360();
    sub_180127344((int *)ppv);
LABEL_24:
    if ( Instance < 0 )
      return (unsigned int)Instance;
    goto LABEL_25;
  }
  if ( a3 )
  {
    ppv[0] = 0LL;
    Instance = CoCreateInstance(&stru_180602000, 0LL, 0x17u, &stru_1806000D8, ppv);
    if ( Instance >= 0 )
    {
      v11 = (void *)sub_18043DC64(lpString1);
      if ( v11 )
      {
        v12 = (void *)sub_18043DCD8(lpString1);
        phwnd[0] = 0LL;
        if ( (**(int (__fastcall ***)(LPVOID, const IID *, HWND *))ppv[0])(ppv[0], &stru_1805F2DE8, phwnd) >= 0 )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd[0] + 48LL))(phwnd[0]);
        Instance = (*(__int64 (__fastcall **)(LPVOID, void *, void *, IUnknown *))(*(_QWORD *)ppv[0] + 24LL))(
                     ppv[0],
                     v11,
                     v12,
                     punk);
        CoTaskMemFree(v12);
        CoTaskMemFree(v11);
        if ( phwnd[0] )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd[0] + 16LL))(phwnd[0]);
      }
      else
      {
        Instance = -2147467259;
      }
    }
    sub_1800E2310((__int64 *)ppv);
    goto LABEL_24;
  }
  if ( (unsigned int)SHExpandEnvironmentStringsW(lpString1, v20, 520LL) )
    goto LABEL_30;
  LastError = GetLastError();
  Instance = LastError;
  if ( LastError > 0 )
    Instance = (unsigned __int16)LastError | 0x80070000;
  if ( Instance >= 0 )
  {
LABEL_30:
    if ( (unsigned int)sub_1801EBCE4(v20) )
    {
      v14 = sub_1801EC28C(v20);
    }
    else
    {
      sub_1800C09A0(punk, phwnd);
      v14 = sub_180269630(0LL, phwnd[0], v20, 0LL, 1, v16, 40);
    }
    Instance = v14;
    goto LABEL_24;
  }
  return (unsigned int)Instance;
}
