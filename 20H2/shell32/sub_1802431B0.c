/*
 * XREFs of sub_1802431B0 @ 0x1802431B0
 * Callers:
 *     sub_180240810 @ 0x180240810 (sub_180240810.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023EDB4 @ 0x18023EDB4 (sub_18023EDB4.c)
 */

__int64 __fastcall sub_1802431B0(__int64 a1, __int64 *a2, __int64 *a3)
{
  _DWORD *v6; // rax
  int v7; // ebx
  void *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // esi
  __int64 v11; // rax
  void *v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h]
  unsigned int v19; // [rsp+60h] [rbp-10h] BYREF

  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(*a2 + 24))(a2, &v19) >= 0 && v19 )
  {
    v6 = sub_180069C30(24, v19);
    *a3 = (__int64)v6;
    if ( v6 )
    {
      v7 = sub_18023EDB4(a1, 0LL, &v17);
      if ( v7 >= 0 )
      {
        v18 = -10;
        v7 = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)v17 + 64LL))(v17, 0LL, &pv);
        if ( v7 >= 0 )
        {
          v7 = sub_1800E067C(a3, &pv);
          if ( v7 < 0 )
          {
            v8 = pv;
          }
          else
          {
            v17 = 0LL;
            v8 = 0LL;
            pv = 0LL;
          }
          CoTaskMemFree(v8);
          sub_180071A98((__int64 *)&v17);
        }
      }
      v9 = 0LL;
      if ( v7 < 0 )
        goto LABEL_28;
      do
      {
        if ( (unsigned int)v9 >= v19 )
          break;
        v10 = v9 + 1;
        v15 = 0LL;
        v11 = *a2;
        v15 = (unsigned int)(v9 + 1);
        v14 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, const IID *, char *))(v11 + 40))(
               a2,
               v9,
               &stru_18060E120,
               (char *)&v14 + 8);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)&v14 + 1) + 64LL))(
                 *((_QWORD *)&v14 + 1),
                 0LL,
                 &v14);
          if ( v7 >= 0 )
          {
            v7 = sub_1800E067C(a3, &v14);
            if ( v7 < 0 )
            {
              v12 = (void *)v14;
            }
            else
            {
              v12 = 0LL;
              v14 = 0uLL;
            }
            CoTaskMemFree(v12);
          }
          sub_180071A98((__int64 *)&v14 + 1);
        }
        v9 = v10;
      }
      while ( v7 >= 0 );
      if ( v7 < 0 )
      {
LABEL_28:
        if ( *a3 )
        {
          sub_1800A75B0((LPVOID)*a3, (unsigned int (__fastcall *)(__int64, __int64))sub_18023F100, 0LL);
          *a3 = 0LL;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
