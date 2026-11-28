/*
 * XREFs of sub_1803950AC @ 0x1803950AC
 * Callers:
 *     sub_180392BD4 @ 0x180392BD4 (sub_180392BD4.c)
 *     sub_1803932C4 @ 0x1803932C4 (sub_1803932C4.c)
 *     sub_180394FF8 @ 0x180394FF8 (sub_180394FF8.c)
 *     sub_18039637C @ 0x18039637C (sub_18039637C.c)
 *     sub_1803974B8 @ 0x1803974B8 (sub_1803974B8.c)
 *     sub_1803978D0 @ 0x1803978D0 (sub_1803978D0.c)
 *     sub_180397C04 @ 0x180397C04 (sub_180397C04.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180399E28 @ 0x180399E28 (sub_180399E28.c)
 */

void __fastcall sub_1803950AC(int a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  int v7; // r8d
  const wchar_t *v8; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a2;
  pv = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64, LPVOID *))(v3 + 40))(a2, 2147844096LL, &pv) < 0 )
    (*(void (__fastcall **)(__int64 *, _QWORD, LPVOID *))(*a2 + 40))(a2, 0LL, &pv);
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
  {
    v8 = L"???";
    if ( pv )
      v8 = (const wchar_t *)pv;
    sub_180399E28(*((_QWORD *)off_1806D3008 + 12), (_DWORD)v8, v7, a1, (__int64)v8, a3);
  }
  CoTaskMemFree(pv);
}
