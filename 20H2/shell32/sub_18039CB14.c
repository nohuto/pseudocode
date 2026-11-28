/*
 * XREFs of sub_18039CB14 @ 0x18039CB14
 * Callers:
 *     sub_18039D05C @ 0x18039D05C (sub_18039D05C.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 *     sub_1800FA170 @ 0x1800FA170 (sub_1800FA170.c)
 *     sub_1800FA404 @ 0x1800FA404 (sub_1800FA404.c)
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043F7E8 @ 0x18043F7E8 (sub_18043F7E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18039CB14(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rax
  __int64 v4; // r8
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString2; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v11 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v11);
    if ( v2 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, LPVOID *, LPCWSTR *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 &pv,
                 &lpString2) )
      {
        v3 = sub_1800FC5D8(lpString2);
        v5 = (volatile signed __int32 *)v3;
        if ( v3 )
        {
          sub_1800FB190((LPCWSTR)pv, v3, v4);
          sub_1800FB84C(v5);
        }
        if ( !sub_1800FB2E4((__int64)pv) )
        {
          v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
          sub_18043F7E8(v7 + 1176, 0LL, pv, &pszStart, -1);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree((LPVOID)lpString2);
      }
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    v2 = sub_1800FA170(0LL);
  }
  sub_1800FA404(0LL);
  return (unsigned int)v2;
}
