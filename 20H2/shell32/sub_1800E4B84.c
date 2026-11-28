/*
 * XREFs of sub_1800E4B84 @ 0x1800E4B84
 * Callers:
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800E4D08 @ 0x1800E4D08 (sub_1800E4D08.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     sub_1800E55E0 @ 0x1800E55E0 (sub_1800E55E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800E4B84(__int64 a1, LPCITEMIDLIST pidl, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int v9; // eax
  int v10; // ebx
  HRESULT v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  void *v15; // rbx
  __int64 (__fastcall *v16)(void *, HWND, __int64, __int64, _QWORD, LPVOID *, _QWORD); // r14
  HWND DesktopWindow; // rax
  int v18; // eax
  void *v19; // rcx
  LPVOID v21; // [rsp+40h] [rbp-38h] BYREF
  __int64 v22; // [rsp+48h] [rbp-30h] BYREF
  void *ppv; // [rsp+50h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+40h]

  v9 = sub_1800E5400(a1);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1900, (int)"shell\\shell32\\shellurl.cpp", v9);
  }
  else
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v11 = SHBindToObject(0LL, pidl, 0LL, &stru_1805F47A8, &ppv);
    v10 = v11;
    if ( v11 < 0 )
    {
      sub_18006CA9C((int)retaddr, 1903, (int)"shell\\shell32\\shellurl.cpp", v11);
    }
    else
    {
      v22 = 0LL;
      sub_18001DEC0(&v22);
      v14 = sub_1800E4D08(v13, v12, &v22);
      v10 = v14;
      if ( v14 < 0 )
      {
        sub_18006CA9C((int)retaddr, 1906, (int)"shell\\shell32\\shellurl.cpp", v14);
      }
      else
      {
        v21 = 0LL;
        v15 = ppv;
        v16 = *(__int64 (__fastcall **)(void *, HWND, __int64, __int64, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)ppv + 24LL);
        if ( (*(_BYTE *)(a1 + 60) & 1) != 0 )
          DesktopWindow = 0LL;
        else
          DesktopWindow = GetDesktopWindow();
        v10 = v16(v15, DesktopWindow, v22, a3, 0LL, &v21, 0LL);
        if ( v10 >= 0 )
        {
          pv = 0LL;
          v18 = sub_18008C0D4(pidl, (const ITEMIDLIST *)v21, (LPITEMIDLIST *)&pv);
          v10 = v18;
          if ( v18 < 0 )
          {
            sub_18006CA9C((int)retaddr, 1916, (int)"shell\\shell32\\shellurl.cpp", v18);
          }
          else
          {
            v10 = sub_1800E55E0(a1, pv, a6);
            if ( v10 >= 0 )
              v10 = 0;
          }
          CoTaskMemFree(pv);
        }
        v19 = v21;
        v21 = 0LL;
        CoTaskMemFree(v19);
      }
      sub_18001DEC0(&v22);
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  return (unsigned int)v10;
}
