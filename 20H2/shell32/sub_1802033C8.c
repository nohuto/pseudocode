/*
 * XREFs of sub_1802033C8 @ 0x1802033C8
 * Callers:
 *     sub_1802035C8 @ 0x1802035C8 (sub_1802035C8.c)
 * Callees:
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802033C8(__int64 a1, __int64 *a2)
{
  int i; // ebx
  __int64 v4; // rcx
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v11[4]; // [rsp+44h] [rbp-24h] BYREF

  i = 0;
  v4 = *(_QWORD *)(a1 + 136);
  if ( v4 )
  {
    v6 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v10); i >= 0; ++v6 )
    {
      if ( v6 >= v10 )
        break;
      i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
            *(_QWORD *)(a1 + 136),
            v6,
            &unk_18060E348,
            &v8);
      if ( i >= 0 )
      {
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 40LL))(v8, v11);
        if ( (v11[0] & 2) != 0 )
        {
          i = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v8 + 72LL))(
                v8,
                &stru_18060E120,
                &v9);
          if ( i >= 0 )
          {
            i = sub_1800FC7B4(a2, v9);
            if ( i < 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return (unsigned int)i;
}
