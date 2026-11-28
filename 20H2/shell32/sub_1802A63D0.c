/*
 * XREFs of sub_1802A63D0 @ 0x1802A63D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A6330 @ 0x1802A6330 (sub_1802A6330.c)
 */

__int64 __fastcall sub_1802A63D0(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rcx
  __int64 *v10; // r14
  __int64 v11; // rcx
  BOOL v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 160) )
  {
    v7 = *(_DWORD *)(a1 + 176);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
          return (unsigned int)-2147467259;
        v9 = a1 + 16;
      }
      else
      {
        v9 = a1 + 88;
      }
      return (unsigned int)sub_1802A6330(v9, a2, a3);
    }
    v10 = (__int64 *)(a1 + 184);
    v11 = *(_QWORD *)(a1 + 184);
    if ( v11 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, a2);
      if ( v3 == 1 )
      {
        if ( !a3 )
          goto LABEL_12;
        v12 = 1;
        if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))*v10)(*v10, &unk_18060F160, &v14) < 0 )
          goto LABEL_17;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 24LL))(v14, &v15) >= 0 )
          v12 = v15 != 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        if ( v12 )
LABEL_17:
          v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 168) + 120LL))(
                 *(_QWORD *)(a1 + 168),
                 *v10,
                 1LL);
        else
LABEL_12:
          v3 = 0;
        sub_1800444F8(v10);
      }
    }
  }
  return v3;
}
