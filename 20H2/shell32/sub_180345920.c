/*
 * XREFs of sub_180345920 @ 0x180345920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_927 @ 0x180295EF0 (SHELL32_927.c)
 *     sub_1803409B8 @ 0x1803409B8 (sub_1803409B8.c)
 *     sub_180344E50 @ 0x180344E50 (sub_180344E50.c)
 *     sub_180399A94 @ 0x180399A94 (sub_180399A94.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180345920(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  HRESULT v7; // edi
  __int64 v8; // rax
  IShellFolderViewCB *v9; // rax
  __int64 v10; // rdi
  char v11; // al
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-38h] BYREF
  IShellView *ppsv; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  v8 = *a3 - 136419LL;
  if ( *a3 == 136419LL )
    v8 = a3[1] - 0x46000000000000C0LL;
  if ( !v8 )
  {
    memset(&pcsfv.cbSize + 1, 0, 20);
    pcsfv.cbSize = 32;
    v9 = (IShellFolderViewCB *)sub_180040F50(0x58uLL);
    v10 = (__int64)v9;
    if ( v9 )
    {
      v11 = sub_180344E50(a1 - 48);
      v9 = (IShellFolderViewCB *)sub_1803409B8(v10, *(char **)(a1 + 136), v11);
    }
    pcsfv.psfvcb = v9;
    (***(void (__fastcall ****)(_QWORD, const IID *, IShellFolder **))(a1 - 24))(
      *(_QWORD *)(a1 - 24),
      &stru_1805F47A8,
      &pcsfv.pshf);
    ppsv = 0LL;
    v7 = SHCreateShellFolderView(&pcsfv, &ppsv);
    if ( v7 >= 0 )
      v7 = ((__int64 (__fastcall *)(IShellView *, _QWORD *, _QWORD *))ppsv->lpVtbl->QueryInterface)(ppsv, a3, a4);
    sub_1800444F8((__int64 *)&pcsfv.pshf);
    sub_1800444F8((__int64 *)&pcsfv.psfvcb);
    sub_1800E2310((__int64 *)&ppsv);
    return (unsigned int)v7;
  }
  v12 = *a3 - 0x4876141EDC0AC42ALL;
  if ( *a3 == 0x4876141EDC0AC42ALL )
    v12 = a3[1] + 0x1FF2BBD6B77DBC64LL;
  if ( !v12 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(a1 - 24))(
                           *(_QWORD *)(a1 - 24),
                           a3,
                           a4);
  v13 = *a3 - 0x40F156E2CAD9AE9FLL;
  if ( *a3 == 0x40F156E2CAD9AE9FLL )
    v13 = a3[1] + 0x223DF1CECC74951LL;
  if ( !v13 )
    return (unsigned int)sub_180399A94(a1, a3, a4);
  v15 = *a3 - 0x45C6BDE900ADB003LL;
  if ( *a3 == 0x45C6BDE900ADB003LL )
    v15 = a3[1] - 0x8E153939FD0298ELL;
  if ( !v15 )
    return (unsigned int)SHELL32_927((a1 + 16) & -(__int64)(a1 != 48), 0, a2, (__int64)a3, a4);
  v16 = *a3 - 0x45F9F3B47E734121LL;
  if ( *a3 == 0x45F9F3B47E734121LL )
    v16 = a3[1] + 0x1DCC1AC641D0BC53LL;
  if ( !v16 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(a1 - 24))(
                           *(_QWORD *)(a1 - 24),
                           a3,
                           a4);
  return (unsigned int)v7;
}
