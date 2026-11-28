/*
 * XREFs of sub_18039CC64 @ 0x18039CC64
 * Callers:
 *     sub_18039D05C @ 0x18039D05C (sub_18039D05C.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 *     sub_1800FA4CC @ 0x1800FA4CC (sub_1800FA4CC.c)
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     sub_1800FBCF4 @ 0x1800FBCF4 (sub_1800FBCF4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180354EEC @ 0x180354EEC (sub_180354EEC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18039CC64(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  LPVOID lpMem[2]; // [rsp+20h] [rbp-69h] BYREF
  LPVOID v7[20]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v8; // [rsp+D0h] [rbp+47h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v8 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, &v8);
    if ( v2 >= 0 )
    {
      memset(v7, 0, sizeof(v7));
      while ( !(*(unsigned int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, v7) )
      {
        if ( (int)sub_1800FBCF4((__int64)v7, (__int64 *)lpMem) >= 0 )
        {
          sub_180354EEC((__int64)v7, v3, v4);
          sub_1800FB84C((volatile signed __int32 *)lpMem[0]);
        }
        CoTaskMemFree(v7[10]);
        CoTaskMemFree(v7[11]);
        CoTaskMemFree(v7[12]);
        CoTaskMemFree(v7[13]);
        CoTaskMemFree(v7[14]);
        CoTaskMemFree(v7[15]);
        CoTaskMemFree(v7[16]);
        CoTaskMemFree(v7[17]);
        CoTaskMemFree(v7[18]);
        CoTaskMemFree(v7[19]);
      }
    }
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)sub_1800FA4CC(0LL);
  }
  return (unsigned int)v2;
}
