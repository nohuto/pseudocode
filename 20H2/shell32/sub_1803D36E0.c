/*
 * XREFs of sub_1803D36E0 @ 0x1803D36E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D7A30 @ 0x1803D7A30 (sub_1803D7A30.c)
 *     sub_1803D8BB8 @ 0x1803D8BB8 (sub_1803D8BB8.c)
 */

__int64 __fastcall sub_1803D36E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v11; // esi
  int v12; // eax
  _QWORD *v13; // rax
  void *v14; // rdi
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF

  v11 = -2147418113;
  if ( *(_DWORD *)(a1 + 176) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1803D8BB8(a1, a2, a2, a3, a4, a5, a6, a7);
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 80) + 24LL))(
            *(_QWORD *)(a1 + 80),
            a2,
            a3);
    v11 = v12;
    if ( !*(_DWORD *)(a1 + 200) && a3 )
      *(_DWORD *)(a1 + 200) = 1;
    if ( v12 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 104) )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80), &v16);
        if ( v11 >= 0 && (unsigned __int64)(v16 - *(_QWORD *)(a1 + 296)) > 0xFA )
        {
          *(_QWORD *)(a1 + 296) = v16;
          v13 = sub_180040F50(0x20uLL);
          v14 = v13;
          if ( v13 )
          {
            *v13 = a4;
            v13[1] = a5;
            v13[2] = a6;
            v13[3] = a7;
            if ( !PostMessageW(*(HWND *)(a1 + 104), 0x8002u, 0LL, (LPARAM)v13) )
              sub_180111ECC(v14);
          }
          sub_1803D7A30(a1);
        }
      }
    }
  }
  return (unsigned int)v11;
}
