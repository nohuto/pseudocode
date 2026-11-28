/*
 * XREFs of sub_180414EC0 @ 0x180414EC0
 * Callers:
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_180415938 @ 0x180415938 (sub_180415938.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18011D908 @ 0x18011D908 (sub_18011D908.c)
 *     sub_18011DFE0 @ 0x18011DFE0 (sub_18011DFE0.c)
 *     sub_1801272D4 @ 0x1801272D4 (sub_1801272D4.c)
 *     sub_180127344 @ 0x180127344 (sub_180127344.c)
 *     sub_180127954 @ 0x180127954 (sub_180127954.c)
 *     sub_180127ADC @ 0x180127ADC (sub_180127ADC.c)
 *     sub_180127B20 @ 0x180127B20 (sub_180127B20.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DBAF0 @ 0x1801DBAF0 (sub_1801DBAF0.c)
 *     sub_1804155D8 @ 0x1804155D8 (sub_1804155D8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180414EC0(__int64 a1, ITEMIDLIST *a2)
{
  char v4; // si
  __int64 v5; // rcx
  __int64 *v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  HWND v10; // rbx
  __int64 (__fastcall *v11)(HWND, __int64, __int64); // rdi
  __int64 v12; // rax
  unsigned __int8 v14; // al
  bool v15; // bl
  unsigned int v16; // edi
  unsigned int v17; // [rsp+30h] [rbp-69h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-59h] BYREF
  LPCWCH lpString1[3]; // [rsp+B0h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = a2;
  v4 = 0;
  if ( !sub_180127B20(dword_1806D8728) )
    goto LABEL_19;
  memset(lpString1, 0, sizeof(lpString1));
  phwnd = 0LL;
  v6 = sub_1801DBAF0((__int64 *)&phwnd);
  v7 = SHCreateItemFromIDList(a2, &stru_1805F4700, (void **)v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1605;
LABEL_6:
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\cpcategorymodule.cpp", v7);
    sub_18011DFE0((__int64 *)&phwnd);
    sub_18003E040((void **)lpString1);
    return v8;
  }
  v10 = phwnd;
  v11 = *(__int64 (__fastcall **)(HWND, __int64, __int64))(*(_QWORD *)phwnd + 40LL);
  v12 = sub_18011D908((__int64)lpString1);
  v7 = v11(v10, 2147581953LL, v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1606;
    goto LABEL_6;
  }
  if ( CompareStringOrdinal(lpString1[0], -1, L"::{BB06C0E4-D293-4f75-8A90-CB05B6477EEE}", -1, 1) == 2 )
  {
    v14 = sub_180127ADC(dword_1806D8728);
    sub_180127954(dword_1806D8728, v14 != 0, 1u);
    v17 = 4;
    sub_1801272D4((char *)&v17);
    pExecInfo.fMask = 1049600;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = L"ms-settings:about";
    pExecInfo.hwnd = 0LL;
    v4 = 1;
  }
  sub_18011DFE0((__int64 *)&phwnd);
  sub_18003E040((void **)lpString1);
  if ( !v4 )
  {
LABEL_19:
    if ( !(unsigned __int8)sub_1804155D8(v5, a2) )
    {
      sub_1800C09A0(*(IUnknown **)(a1 + 216), &phwnd);
      pExecInfo.hwnd = phwnd;
    }
  }
  v15 = ShellExecuteExW(&pExecInfo);
  v16 = sub_180036360();
  v17 = v16;
  if ( v15 )
  {
    return 0;
  }
  else if ( v4 )
  {
    sub_180127344((int *)&v17);
  }
  return v16;
}
