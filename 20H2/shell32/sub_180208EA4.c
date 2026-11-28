/*
 * XREFs of sub_180208EA4 @ 0x180208EA4
 * Callers:
 *     sub_180205020 @ 0x180205020 (sub_180205020.c)
 *     sub_180208C60 @ 0x180208C60 (sub_180208C60.c)
 *     sub_1802090DC @ 0x1802090DC (sub_1802090DC.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800FE510 @ 0x1800FE510 (sub_1800FE510.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3E4 @ 0x1801EB3E4 (sub_1801EB3E4.c)
 *     sub_1802047B4 @ 0x1802047B4 (sub_1802047B4.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 */

__int64 __fastcall sub_180208EA4(__int64 a1, IUnknown *a2, __int64 a3)
{
  int v6; // ebx
  int v7; // eax
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPBC v12; // r14
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-10h] BYREF

  v6 = sub_1801EB3E4((__int64)a2, (__int64)a2, &ppv);
  if ( v6 >= 0 )
  {
    if ( !(_DWORD)ppv || (unsigned int)sub_180204F88((__int64)a2) || (*(_BYTE *)(a1 + 88) & 2) != 0 )
    {
      v6 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &ppv);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, __int64))(*(_QWORD *)ppv + 64LL))(ppv, a2, 1LL);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, __int64))(**(_QWORD **)(a1 + 152) + 104LL))(
                 *(_QWORD *)(a1 + 152),
                 ppidl,
                 0LL,
                 a3);
          if ( v6 >= 0 )
            (*(void (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 120) + 40LL))(*(_QWORD *)(a1 + 120), a2);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      v6 = SHGetIDListFromObject(a2, &ppidl);
      if ( v6 >= 0 )
      {
        v7 = sub_1800FE510(
               *(int **)(a1 + 160),
               (__int64)ppidl,
               0,
               (unsigned int (__fastcall *)(__int64, _QWORD, __int64))sub_180204850,
               0LL,
               0);
        if ( v7 != -1 )
        {
          v8 = (void *)sub_1800A6310(*(_QWORD *)(a1 + 160), v7);
          CoTaskMemFree(v8);
          v6 = sub_1802047B4(v10, v9, (LPBC *)&v14);
          if ( v6 >= 0 )
          {
            v12 = (LPBC)v14;
            v6 = sub_18002347C((__int64)a2, v14, v11, (__int64)&stru_1805F46A0, &ppv);
            if ( v6 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 120) + 40LL))(*(_QWORD *)(a1 + 120), ppv);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            ((void (__fastcall *)(LPBC))v12->lpVtbl->Release)(v12);
          }
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)v6;
}
