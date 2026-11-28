/*
 * XREFs of sub_1802CEF30 @ 0x1802CEF30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802CEF30(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rax
  int v5; // ecx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v2 = GdipCloneImage(*(_QWORD *)(a1 + 8), &v7);
  if ( v2 )
    *(_DWORD *)(a1 + 16) = v2;
  v3 = GdipAlloc(24LL);
  if ( !v3 )
    return 0LL;
  v4 = v7;
  v5 = *(_DWORD *)(a1 + 16);
  *(_QWORD *)v3 = &off_1805919D8;
  *(_QWORD *)(v3 + 8) = v4;
  *(_DWORD *)(v3 + 16) = v5;
  return v3;
}
