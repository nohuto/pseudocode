/*
 * XREFs of sub_18023FD70 @ 0x18023FD70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180523488 @ 0x180523488 (sub_180523488.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18023FD70(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rax
  __int16 v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h]
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 )
    v5 = sub_180523488(v4, a2, &pvar);
  else
    v5 = -2147467259;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a2 + 48LL))(a2, a1 + 32, &pvar);
    if ( v5 >= 0 && *(_QWORD *)(a1 + 80) )
    {
      v10 = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v6 = *(_QWORD *)(a1 + 80);
      v8 = 31;
      v9 = v6;
      v5 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)a2 + 48LL))(a2, &unk_1806024E0, &v8);
      sub_18001D3AC(&v10);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
