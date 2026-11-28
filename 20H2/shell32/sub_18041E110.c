/*
 * XREFs of sub_18041E110 @ 0x18041E110
 * Callers:
 *     sub_18041DF3C @ 0x18041DF3C (sub_18041DF3C.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041E110(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rax
  unsigned int v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-28h] BYREF
  int v12; // [rsp+58h] [rbp-18h]

  *a3 = 0;
  v10 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, void *, const IID *, __int64 *))(**(_QWORD **)(a1 + 48) + 40LL))(
         *(_QWORD *)(a1 + 48),
         &unk_180611EB0,
         &stru_1805F8C88,
         &v10);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v8);
    if ( v4 >= 0 )
    {
      if ( v8 )
      {
        v5 = 0;
        while ( 1 )
        {
          v9 = 0LL;
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 v5,
                 &stru_1805F6C38,
                 &v9);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, v11);
            if ( v4 >= 0 && v12 == 12 )
            {
              v6 = v11[0] - 0x101A47EFB725F130LL;
              if ( v11[0] == 0x101A47EFB725F130LL )
                v6 = v11[1] + 0x531461739FFD0E5BLL;
              if ( !v6 )
                break;
            }
          }
          sub_180005630(&v9);
          if ( ++v5 >= v8 )
            goto LABEL_14;
        }
        *a3 = 1;
        sub_180005630(&v9);
      }
    }
  }
LABEL_14:
  sub_1800E2310(&v10);
  return (unsigned int)v4;
}
