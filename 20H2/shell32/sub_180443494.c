/*
 * XREFs of sub_180443494 @ 0x180443494
 * Callers:
 *     sub_180448FA4 @ 0x180448FA4 (sub_180448FA4.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800074C8 @ 0x1800074C8 (sub_1800074C8.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHELL32_CDBurn_GetStagingPathOrNormalPath_0 @ 0x1800C18EC (SHELL32_CDBurn_GetStagingPathOrNormalPath_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_1804430F4 @ 0x1804430F4 (sub_1804430F4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180443494(__int64 *a1, _QWORD *a2)
{
  int StagingPathOrNormalPath_0; // eax
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  void *v10; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  if ( (int)sub_1800074C8((__int64)a1, &stru_1805F46A0, &v10) >= 0 )
  {
    StagingPathOrNormalPath_0 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)v10 + 40LL))(
                                  v10,
                                  2147844096LL,
                                  a2);
LABEL_15:
    v6 = StagingPathOrNormalPath_0;
    goto LABEL_16;
  }
  if ( (unsigned int)sub_180204F88((__int64)a1) )
  {
    v8 = 0LL;
    sub_18001DEC0(&v8);
    v6 = sub_1804430F4((__int64)a1, v5, &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v8 + 40LL))(v8, 2147844096LL, a2);
    sub_18001DEC0(&v8);
  }
  else
  {
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void *, void *, __int64 *))(*a1 + 24))(
           a1,
           0LL,
           &unk_1805F4668,
           &unk_1806449D0,
           &v9);
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v8);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v8 + 40LL))(v8, 2147844096LL, a2);
      sub_180005630(&v8);
    }
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 < 0 )
  {
    StagingPathOrNormalPath_0 = SHELL32_CDBurn_GetStagingPathOrNormalPath_0(a1, a2);
    goto LABEL_15;
  }
LABEL_16:
  sub_180005630((__int64 *)&v10);
  return (unsigned int)v6;
}
