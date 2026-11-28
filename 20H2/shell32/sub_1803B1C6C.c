/*
 * XREFs of sub_1803B1C6C @ 0x1803B1C6C
 * Callers:
 *     sub_18025FA30 @ 0x18025FA30 (sub_18025FA30.c)
 *     sub_1803B0CA0 @ 0x1803B0CA0 (sub_1803B0CA0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1803B1C6C(IUnknown *punk, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  _WORD *v6; // rcx
  __int16 v7; // ax
  _WORD *v8; // rax
  unsigned int v9; // ebx
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  signed int v13; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v16[72]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+168h] [rbp+68h]

  sub_1800D26C0(12388, 0, a3, 2, a2, punk, 1);
  v5 = 65LL;
  v6 = v16;
  do
  {
    if ( v5 == -2147483581 )
      break;
    v7 = *(_WORD *)((char *)v6 + (char *)L"ms-windows-store:Assoc?fileext=" - (char *)v16);
    if ( !v7 )
      break;
    *v6++ = v7;
    --v5;
  }
  while ( v5 );
  v8 = v6 - 1;
  if ( v5 )
    v8 = v6;
  *v8 = 0;
  v9 = v5 == 0 ? 0x8007007A : 0;
  if ( !v5 )
  {
    v10 = v5 == 0 ? 0x8007007A : 0;
    v11 = 107;
LABEL_17:
    sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\openwithmenu.cpp", v10);
    return v9;
  }
  if ( a3 == -2 )
  {
    v9 = -2147467259;
    v11 = a3 + 113;
    v10 = -2147467259;
    goto LABEL_17;
  }
  v12 = sub_18007B840(v16, 65LL, a3 + 2);
  v9 = v12;
  if ( v12 < 0 )
  {
    v10 = v12;
    v11 = 112;
    goto LABEL_17;
  }
  pExecInfo.cbSize = 112;
  memset(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.nShow = 1;
  pExecInfo.lpFile = v16;
  pExecInfo.fMask = 0x8000000;
  pExecInfo.hInstApp = (HINSTANCE)punk;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    return 0;
  }
  else
  {
    v13 = sub_180036360();
    v9 = v13;
    if ( v13 < 0 )
    {
      v10 = v13;
      v11 = 121;
      goto LABEL_17;
    }
  }
  return v9;
}
