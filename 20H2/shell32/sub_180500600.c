/*
 * XREFs of sub_180500600 @ 0x180500600
 * Callers:
 *     sub_180501270 @ 0x180501270 (sub_180501270.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802679E4 @ 0x1802679E4 (sub_1802679E4.c)
 *     sub_180500B70 @ 0x180500B70 (sub_180500B70.c)
 *     sub_180500CF4 @ 0x180500CF4 (sub_180500CF4.c)
 */

__int64 __fastcall sub_180500600(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  int v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+54h] [rbp-1Ch] BYREF
  LPVOID pv[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806230B0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  v5 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 32), &stru_1805F46A0, &ppv);
  if ( v5 >= 0 )
  {
    v16 = 0;
    v17 = 0;
    v5 = sub_1802679E4((__int64)ppv, 2u, (__int64)&stru_180628810, &v14);
    if ( v5 < 0 )
      goto LABEL_43;
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v14)(v14, &unk_180606C50, &v12);
    if ( v5 < 0 )
    {
LABEL_33:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v5 >= 0 )
      {
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        if ( v16 || !v17 )
        {
          v9 = *(_DWORD *)(a1 + 56);
          if ( (v9 & 0x10) == 0 )
          {
            v10 = 0LL;
            goto LABEL_40;
          }
        }
        else
        {
          v9 = *(_DWORD *)(a1 + 56);
        }
        v10 = 1LL;
LABEL_40:
        if ( (v9 & 2) != 0 || (_DWORD)v10 )
          sub_180500B70(v8, ppv, v10);
      }
LABEL_43:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_44;
    }
    if ( (*(_BYTE *)(a1 + 56) & 0x10) != 0 )
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 96LL))(v12);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v16);
      if ( v5 >= 0 )
      {
        if ( (*(_BYTE *)(a1 + 56) & 2) != 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 112LL))(v14, a1 + 76);
        if ( v5 >= 0 )
        {
          if ( (*(_BYTE *)(a1 + 56) & 4) != 0 )
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v14 + 96LL))(
                   v14,
                   1LL,
                   *(_DWORD *)(a1 + 72) != 0);
          if ( v5 >= 0 )
          {
            if ( (*(_BYTE *)(a1 + 56) & 8) != 0 )
            {
              v5 = sub_18002347C((__int64)ppv, 0LL, v7, (__int64)&stru_1805F46A0, &v13);
              if ( v5 < 0 )
                goto LABEL_32;
              v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 40LL))(
                     v13,
                     2147844096LL,
                     pv);
              if ( v5 >= 0 )
              {
                v5 = sub_180500CF4(a1, v12, pv[0]);
                CoTaskMemFree(pv[0]);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            if ( v5 >= 0 )
            {
              if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
              {
                pv[0] = 0LL;
                if ( !*(_QWORD *)(a1 + 48) )
                {
                  v5 = -2147467259;
                  goto LABEL_32;
                }
                v5 = sub_1800D5178((__int64 *)(a1 + 48), &stru_1805F5500, pv, 1);
                if ( v5 < 0 )
                  goto LABEL_32;
                v5 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 88LL))(
                       v12,
                       pv[0],
                       *(unsigned int *)(a1 + 64),
                       *(unsigned int *)(a1 + 68),
                       &v13);
                if ( v5 >= 0 )
                {
                  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v17);
                  if ( (_DWORD)v13 )
                    WinSqmSetDWORD(0LL, 6578LL, *(unsigned int *)(a1 + 60));
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
              }
              if ( v5 >= 0 )
                v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 104LL))(v12, *(_QWORD *)(a1 + 8));
            }
          }
        }
      }
    }
LABEL_32:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_33;
  }
LABEL_44:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180623030, v6, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  return (unsigned int)v5;
}
