/*
 * XREFs of sub_180068F90 @ 0x180068F90
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_18042E200 @ 0x18042E200 (sub_18042E200.c)
 * Callees:
 *     sub_1800656F4 @ 0x1800656F4 (sub_1800656F4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180068F90(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp-30h] BYREF
  __int64 v4; // [rsp+38h] [rbp-28h] BYREF
  int v5; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+44h] [rbp-1Ch] BYREF
  _BYTE v7[8]; // [rsp+48h] [rbp-18h] BYREF

  result = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 880))(
             *(_QWORD *)(a1 + 880),
             &unk_1805F5B08,
             &v3);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 32LL))(v3, &v5);
    if ( v5 == -1 )
    {
      v4 = -1LL;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(a1 + 880) + 328LL))(
        *(_QWORD *)(a1 + 880),
        -1LL,
        1LL,
        &v4);
      if ( (_DWORD)v4 == -1
        && ((*(_DWORD *)(a1 + 856) & 0x200) == 0
         || (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 880) + 880LL))(*(_QWORD *)(a1 + 880), v7) < 0) )
      {
        if ( (int)sub_1800656F4(*(_QWORD *)(a1 + 880)) > 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(a1 + 880) + 328LL))(
                 *(_QWORD *)(a1 + 880),
                 v4,
                 80LL,
                 &v4) >= 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**(_QWORD **)(a1 + 880) + 160LL))(
              *(_QWORD *)(a1 + 880),
              (unsigned int)v4,
              HIDWORD(v4),
              1LL,
              1);
        }
        else
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 24LL))(v3, &v6);
          if ( v6 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL);
        }
      }
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
