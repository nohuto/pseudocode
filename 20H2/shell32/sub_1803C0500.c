/*
 * XREFs of sub_1803C0500 @ 0x1803C0500
 * Callers:
 *     sub_1803C0250 @ 0x1803C0250 (sub_1803C0250.c)
 *     sub_1803C038C @ 0x1803C038C (sub_1803C038C.c)
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1803C0500(__int64 a1, __int64 a2)
{
  BOOL v3; // edi
  int v4; // ebx
  int *v5; // rcx
  int v6; // eax
  LPCWCH *v7; // rax
  int v8; // eax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147647488LL, &pv) >= 0 )
  {
    v4 = 0;
    do
    {
      v5 = *(int **)(a1 + 80);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      if ( v4 >= v6 )
        break;
      v7 = (LPCWCH *)sub_1800A0920((__int64)v5, v4);
      v8 = SHELL32_850((WCHAR *)pv, *v7);
      v3 = v8 == 2;
      ++v4;
    }
    while ( v8 != 2 );
    CoTaskMemFree(pv);
  }
  return v3;
}
