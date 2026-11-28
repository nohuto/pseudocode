/*
 * XREFs of sub_180264400 @ 0x180264400
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE920 @ 0x1801DE920 (sub_1801DE920.c)
 *     sub_18025B490 @ 0x18025B490 (sub_18025B490.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180264400(IUnknown *punk, __int64 a2)
{
  int v4; // esi
  int v5; // r8d
  IUnknown *v6; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  signed int LastError; // eax
  LPITEMIDLIST v9; // rcx
  int v11; // [rsp+30h] [rbp-89h]
  IUnknown *v12; // [rsp+40h] [rbp-79h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-69h] BYREF
  IUnknown *punka; // [rsp+C0h] [rbp+7h] BYREF
  HINSTANCE v15; // [rsp+C8h] [rbp+Fh] BYREF
  LPITEMIDLIST ppidl; // [rsp+D0h] [rbp+17h] BYREF
  _WORD *v17; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+E0h] [rbp+27h]
  __int64 v19; // [rsp+E8h] [rbp+2Fh]

  v12 = punk;
  v4 = -2147467259;
  if ( a2 )
  {
    punka = 0LL;
    sub_18001D3AC((__int64 *)&punka);
    v4 = sub_18001D04C(a2, 0LL, (__int64)&stru_1805F4700, &punka);
    v11 = 1;
    sub_1800D26C0(12387, 0, v5, 2, (__int64)punka, punk, v11);
    if ( v4 >= 0 )
    {
      ppidl = 0LL;
      v4 = SHGetIDListFromObject(punka, &ppidl);
      if ( v4 >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.lpIDList = ppidl;
        pExecInfo.nShow = 1;
        pExecInfo.lpClass = L"Unknown";
        pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
        pExecInfo.fMask = 8388621;
        sub_1801DE920(punk, &pExecInfo.hwnd);
        v15 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v6 = punka;
        Release = punka->lpVtbl[5].Release;
        sub_1800B14A0((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        if ( ((int (__fastcall *)(IUnknown *, __int128 *, _WORD **))Release)(v6, &xmmword_1805F3A90, &v17) >= 0
          && *v17 == 46 )
        {
          sub_18001D3AC((__int64 *)&v15);
          v4 = sub_18025B490(&v15, (__int64 *)&v17, &v12);
          if ( v4 >= 0 )
          {
            pExecInfo.fMask |= 0x8000000u;
            pExecInfo.hInstApp = v15;
          }
        }
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
            v4 = (unsigned __int16)LastError | 0x80070000;
        }
        sub_1800B14A0((__int64)&v17);
        sub_18001D3AC((__int64 *)&v15);
      }
      v9 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v9);
    }
    sub_18001D3AC((__int64 *)&punka);
  }
  return (unsigned int)v4;
}
