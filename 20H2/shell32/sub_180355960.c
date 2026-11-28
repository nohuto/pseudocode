/*
 * XREFs of sub_180355960 @ 0x180355960
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180101D4C @ 0x180101D4C (sub_180101D4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180355960(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v8; // ebx
  HANDLE CurrentProcess; // rax
  int v10; // eax
  USHORT pNativeMachine; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF
  USHORT pProcessMachine; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+30h]

  *a4 = 2;
  v8 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( !IsWow64Process2(CurrentProcess, &pProcessMachine, &pNativeMachine)
    || pNativeMachine != 332 && pNativeMachine != 0x8664 )
  {
    punk = 0LL;
    sub_18001D3AC((__int64 *)&punk);
    v10 = sub_180101D4C((__int64)L"Windows.cmd", (__int64)&stru_1805F3F88, &punk);
    v8 = v10;
    if ( v10 >= 0 )
    {
      IUnknown_SetSite(punk, *(IUnknown **)(a1 - 8));
      v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _DWORD *))punk->lpVtbl[2].AddRef)(punk, a2, a3, a4);
      IUnknown_SetSite(punk, 0LL);
      sub_18001D3AC((__int64 *)&punk);
      if ( v8 < 0 )
        sub_18006CA9C((int)retaddr, 102, (int)"shell\\shell32\\runascmd.cpp", v8);
    }
    else
    {
      sub_18006CA9C((int)retaddr, 97, (int)"shell\\shell32\\runascmd.cpp", v10);
      sub_18001D3AC((__int64 *)&punk);
    }
  }
  return (unsigned int)v8;
}
