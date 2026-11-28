/*
 * XREFs of sub_18039CE08 @ 0x18039CE08
 * Callers:
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 *     sub_1800FA7F4 @ 0x1800FA7F4 (sub_1800FA7F4.c)
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_1800FB3E4 @ 0x1800FB3E4 (sub_1800FB3E4.c)
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803540CC @ 0x1803540CC (sub_1803540CC.c)
 *     sub_18039CF94 @ 0x18039CF94 (sub_18039CF94.c)
 *     sub_18039D1BC @ 0x18039D1BC (sub_18039D1BC.c)
 *     sub_18039D728 @ 0x18039D728 (sub_18039D728.c)
 */

__int64 __fastcall sub_18039CE08(LPCWSTR lpString2, __int64 *a2)
{
  __int64 v4; // rcx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  volatile signed __int32 *v12; // rdi
  _RTL_CRITICAL_SECTION *v13; // rax
  __int64 result; // rax
  __int64 v15; // r8
  __int64 v16; // [rsp+48h] [rbp+28h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 1108) )
    sub_18039D1BC();
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
  sub_1800B465C(v5);
  sub_18039CF94(lpString2);
  if ( IsDesktopExplorerProcess() )
  {
LABEL_11:
    v9 = v16;
    goto LABEL_12;
  }
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR))(*(_QWORD *)(v7 + 1272) + 8LL))(v7 + 1272, 0LL, lpString2);
  v9 = v16;
  if ( v16 )
  {
    if ( v8 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 608LL))(v16) )
        goto LABEL_12;
      sub_1800FB3E4(&v16);
      v10 = sub_1803540CC((__int64)lpString2);
      v12 = (volatile signed __int32 *)v10;
      if ( v10 )
      {
        if ( (int)sub_1800FB190(lpString2, v10, v11) >= 0 )
          sub_18039CF94(lpString2);
        sub_1800FB84C(v12);
      }
    }
    else
    {
      sub_18039D728(lpString2);
      sub_1800FB3E4(&v16);
    }
    goto LABEL_11;
  }
  if ( v8 && (int)sub_1800FA7F4((__int64)lpString2, &lpMem) >= 0 )
  {
    if ( (int)sub_1800FB190(lpString2, (__int64)lpMem, v15) >= 0 )
    {
      sub_18039CF94(lpString2);
      v9 = v16;
    }
    sub_1800FB84C((volatile signed __int32 *)lpMem);
  }
LABEL_12:
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection(v13);
  result = 2147500037LL;
  if ( v9 )
  {
    *a2 = v9;
    return 0LL;
  }
  return result;
}
