/*
 * XREFs of sub_1801FF568 @ 0x1801FF568
 * Callers:
 *     sub_1801FFE28 @ 0x1801FFE28 (sub_1801FFE28.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1801FF568(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 *v10; // r8
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+38h] [rbp-48h]
  unsigned int v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v17[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF

  v16 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 1216) + 240LL))(
         *(_QWORD *)(a1 + 1216),
         1LL,
         0LL,
         &stru_1805F5510,
         &v16) >= 0 )
  {
    v13 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v13);
    v15 = 0LL;
    v8 = 0;
    if ( v13 )
    {
      while ( 1 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v16 + 32LL))(
               v16,
               v8,
               &unk_1805F5A70,
               &v15) )
        {
          goto LABEL_10;
        }
        v11 = v15;
        v12 = -1;
        v9 = *(_QWORD *)(a1 + 1216);
        if ( a4 )
          break;
        if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v9 + 216LL))(v9, &v11, &v14) >= 0 )
        {
          LODWORD(v14) = a2 + v14;
          HIDWORD(v14) += a3;
          v18 = v14;
          v9 = *(_QWORD *)(a1 + 1216);
          v10 = &v18;
          goto LABEL_8;
        }
LABEL_9:
        sub_1801B1E74(&v15);
        if ( ++v8 >= v13 )
          goto LABEL_10;
      }
      v17[0] = a2;
      v17[1] = a3;
      v10 = (__int64 *)v17;
LABEL_8:
      (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v9 + 208LL))(v9, &v11, v10);
      goto LABEL_9;
    }
LABEL_10:
    sub_1800E2310(&v15);
  }
  sub_180005630(&v16);
}
