/*
 * XREFs of sub_180096284 @ 0x180096284
 * Callers:
 *     sub_18005B520 @ 0x18005B520 (sub_18005B520.c)
 * Callees:
 *     sub_180045238 @ 0x180045238 (sub_180045238.c)
 *     sub_18009639C @ 0x18009639C (sub_18009639C.c)
 *     sub_18009645C @ 0x18009645C (sub_18009645C.c)
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180096284(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  HACCEL AcceleratorsW; // rax
  HWND v5; // rcx
  unsigned int Instance; // edi
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)(a1 + 136) = a2;
  sub_180045238((__int64)&v8);
  v3 = v8;
  if ( v8 )
    SHCORE_140((a1 + 16) & -(__int64)(a1 != 0), &stru_1805F5070, v8 + 40);
  AcceleratorsW = LoadAcceleratorsW(hInstance, (LPCWSTR)3);
  if ( AcceleratorsW )
    sub_18009645C(a1, AcceleratorsW);
  sub_18009639C(a1);
  v5 = *(HWND *)(a1 + 136);
  if ( v5 )
    SetPropW(v5, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
  Instance = CoCreateInstance(&stru_1805F7E60, 0LL, 1u, &stru_1805F7E70, (LPVOID *)(a1 + 160));
  if ( v3 )
    sub_1800B23A0(v3);
  return Instance;
}
