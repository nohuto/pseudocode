/*
 * XREFs of sub_180027988 @ 0x180027988
 * Callers:
 *     sub_180008310 @ 0x180008310 (sub_180008310.c)
 *     sub_180026C10 @ 0x180026C10 (sub_180026C10.c)
 *     sub_180027520 @ 0x180027520 (sub_180027520.c)
 *     sub_180411FD0 @ 0x180411FD0 (sub_180411FD0.c)
 *     sub_180412010 @ 0x180412010 (sub_180412010.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180027A80 @ 0x180027A80 (sub_180027A80.c)
 *     sub_1800283E4 @ 0x1800283E4 (sub_1800283E4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800F49E0 @ 0x1800F49E0 (sub_1800F49E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 *     sub_180412724 @ 0x180412724 (sub_180412724.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180027988(__int64 a1)
{
  unsigned int v2; // esi
  int v3; // edi
  __int64 v5; // rcx
  int v6; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-30h]
  int v9; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 264) && *(_QWORD *)(a1 + 288) )
  {
    v3 = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &stru_1805FDD10, &ppvOut) < 0 )
      goto LABEL_6;
    v10 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, const IID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           1LL,
           &stru_1805F5500,
           &v10) >= 0 )
    {
      v3 = 0;
      v5 = *(_QWORD *)(a1 + 280);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, 0LL);
        sub_1801B1E74(a1 + 280);
      }
      sub_1800F49E0(*(_QWORD *)(a1 + 216), &v9);
      v6 = v9;
      v7 = a1;
      v8 = v10;
      v2 = sub_180412724(a1, &v6);
      *(_DWORD *)(a1 + 296) = sub_1800283E4(*(_QWORD *)(a1 + 216));
    }
    sub_180005630(&v10);
    if ( v3 )
    {
LABEL_6:
      *(_DWORD *)(a1 + 296) = 0;
      sub_180027A80(a1, 0LL, 0LL, 0LL);
    }
    sub_1800E2310(&ppvOut);
  }
  return v2;
}
