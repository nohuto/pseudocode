/*
 * XREFs of sub_1800F06D0 @ 0x1800F06D0
 * Callers:
 *     sub_1800F2DA0 @ 0x1800F2DA0 (sub_1800F2DA0.c)
 *     sub_1803BC500 @ 0x1803BC500 (sub_1803BC500.c)
 *     sub_1803BC6C0 @ 0x1803BC6C0 (sub_1803BC6C0.c)
 * Callees:
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_180087BC0 @ 0x180087BC0 (sub_180087BC0.c)
 *     sub_1800A7C34 @ 0x1800A7C34 (sub_1800A7C34.c)
 *     sub_1800F17D4 @ 0x1800F17D4 (sub_1800F17D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F06D0(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-10h] BYREF
  int v11; // [rsp+54h] [rbp-Ch] BYREF

  v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &stru_1805FDD10, &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, unsigned int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v10, &v11);
    if ( v2 < 0 )
    {
LABEL_9:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return (unsigned int)v2;
    }
    v3 = 63001;
    if ( v10 )
    {
      if ( v10 <= 2 )
        goto LABEL_19;
      if ( v10 == 4 )
      {
        v3 = 62998;
        goto LABEL_7;
      }
      if ( v10 == 3 )
      {
        v3 = 63000;
      }
      else
      {
        if ( v10 == 5 )
          goto LABEL_19;
        if ( v10 != 6 )
        {
          if ( v10 != 7 )
          {
            if ( v10 == 8 )
              v3 = 63011;
            goto LABEL_7;
          }
LABEL_19:
          if ( v11 != 256 )
          {
            if ( v11 < 96 )
              v3 = (v11 < 48) + 63009;
            else
              v3 = 63008;
          }
          goto LABEL_7;
        }
        v3 = 62999;
      }
    }
LABEL_7:
    *(_DWORD *)(a1 + 272) = v3;
    sub_18006DE60(a1, &v7);
    sub_1800A7C34(v7, 0x31u, (int *)&v6);
    v2 = sub_180087BC0((__int64)hInstance, v3, v6, v6, (__int64)&v9);
    if ( v2 >= 0 )
      sub_1800F17D4(a1, v4, v9);
    goto LABEL_9;
  }
  return (unsigned int)v2;
}
