/*
 * XREFs of sub_1803DE360 @ 0x1803DE360
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D99E8 @ 0x1803D99E8 (sub_1803D99E8.c)
 *     sub_1803DABF8 @ 0x1803DABF8 (sub_1803DABF8.c)
 *     sub_1803DE774 @ 0x1803DE774 (sub_1803DE774.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803DE360(__int64 a1, HSTRING a2, _QWORD *a3)
{
  int v6; // eax
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, HSTRING, __int64 *); // rbx
  int v9; // ebx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = sub_1803DE774(a2) - 1;
  if ( !v6 )
  {
    v11 = *(_QWORD *)(a1 + 208);
    if ( !v11 )
      return 0;
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD *))(*(_QWORD *)v11 + 48LL))(v11, a2, a3);
  }
  if ( v6 == 1 )
    return (unsigned int)sub_1803D99E8(v7, (__int64)L"name");
  v16 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)(a1 + 8) + 48LL);
  sub_18001D3AC(&v16);
  v9 = v8(a1 + 8, a2, &v16);
  if ( v9 >= 0 )
  {
    v13 = a1 - 32;
    v14 = v16;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v9 = sub_1803DABF8(a3, &StringRawBuffer, &v14, (int *)(a1 + 136), &v13);
  }
  sub_18001D3AC(&v16);
  return (unsigned int)v9;
}
