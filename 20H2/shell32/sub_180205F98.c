/*
 * XREFs of sub_180205F98 @ 0x180205F98
 * Callers:
 *     sub_1802069DC @ 0x1802069DC (sub_1802069DC.c)
 *     sub_18021B3D8 @ 0x18021B3D8 (sub_18021B3D8.c)
 *     sub_18024DF00 @ 0x18024DF00 (sub_18024DF00.c)
 *     sub_18048BA68 @ 0x18048BA68 (sub_18048BA68.c)
 *     sub_180516C68 @ 0x180516C68 (sub_180516C68.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180205F98(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = CoCreateInstance(&stru_180627DA8, 0LL, 1u, &stru_180627D98, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"item",
           &unk_180627DB8,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             v7,
             &unk_180627CE8,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
