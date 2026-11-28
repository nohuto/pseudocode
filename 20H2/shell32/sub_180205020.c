/*
 * XREFs of sub_180205020 @ 0x180205020
 * Callers:
 *     sub_180205450 @ 0x180205450 (sub_180205450.c)
 *     sub_180205A10 @ 0x180205A10 (sub_180205A10.c)
 *     sub_180208C60 @ 0x180208C60 (sub_180208C60.c)
 *     sub_1802090DC @ 0x1802090DC (sub_1802090DC.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E95D0 @ 0x1801E95D0 (sub_1801E95D0.c)
 *     sub_1801EB3E4 @ 0x1801EB3E4 (sub_1801EB3E4.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_180206238 @ 0x180206238 (sub_180206238.c)
 *     sub_180208558 @ 0x180208558 (sub_180208558.c)
 *     sub_180208EA4 @ 0x180208EA4 (sub_180208EA4.c)
 *     sub_1802096D4 @ 0x1802096D4 (sub_1802096D4.c)
 *     sub_1802097D4 @ 0x1802097D4 (sub_1802097D4.c)
 */

__int64 __fastcall sub_180205020(__int64 a1, IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // r12
  __int64 v6; // rdx
  BOOL v7; // r15d
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+5Ch] [rbp-14h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, int *))(**(_QWORD **)(a1 + 56) + 112LL))(
         *(_QWORD *)(a1 + 56),
         a2,
         &v18);
  if ( v4 >= 0 && v18 > 0 )
  {
    v5 = dword_180627D78[v18 - 1 + (unsigned __int64)(*(_DWORD *)(a1 + 80) & 4)];
    if ( v18 != (_DWORD)v5 )
    {
      v4 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &ppv);
      if ( v4 >= 0 )
      {
        v7 = sub_1801E95D0(3u) != 0;
        v17 = 0;
        switch ( (_DWORD)v5 )
        {
          case 1:
            v11 = sub_180208EA4(a1 - 8, a2, &v17);
            break;
          case 2:
            if ( (int)sub_1801EB3E4((__int64)a2, v6, &v14) < 0
              || !(_DWORD)v14
              || (unsigned int)sub_180204F88((__int64)a2)
              || (*(_BYTE *)(a1 + 80) & 2) != 0 )
            {
              v4 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, __int64, __int64, BOOL, void *, __int64 *))(*(_QWORD *)ppv + 64LL))(
                     ppv,
                     a2,
                     1LL,
                     2LL,
                     v7,
                     &unk_180627A40,
                     &v14);
              if ( v4 >= 0 )
              {
                v12 = *(_QWORD *)(a1 + 128);
                if ( v12 )
                  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, a1 - 8, v14);
                if ( v4 >= 0 )
                {
                  v4 = sub_180206238(a1 - 8, a2);
                  if ( v4 >= 0 )
                    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 144)
                                                                                            + 96LL))(
                           *(_QWORD *)(a1 + 144),
                           v14,
                           0LL,
                           &v17);
                }
                goto LABEL_36;
              }
              goto LABEL_43;
            }
            v4 = SHGetIDListFromObject(a2, &ppidl);
            if ( v4 < 0 )
              goto LABEL_43;
            v4 = sub_1800FC7B4((__int64 *)(a1 + 152), (__int64)ppidl);
            if ( v4 < 0 )
            {
              CoTaskMemFree(ppidl);
              goto LABEL_39;
            }
            v11 = sub_180206238(a1 - 8, a2);
            break;
          case 3:
            v4 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, __int64, __int64, BOOL, void *, __int64 *))(*(_QWORD *)ppv + 64LL))(
                   ppv,
                   a2,
                   1LL,
                   2LL,
                   v7,
                   &unk_180627A40,
                   &v14);
            if ( v4 >= 0 )
            {
              v10 = *(_QWORD *)(a1 + 128);
              if ( v10 )
                v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, a1 - 8, v14);
              if ( v4 < 0 )
                goto LABEL_36;
              v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPITEMIDLIST *, unsigned int *))(**(_QWORD **)(a1 + 144)
                                                                                              + 104LL))(
                     *(_QWORD *)(a1 + 144),
                     v14,
                     &ppidl,
                     &v17);
              if ( v4 )
                goto LABEL_36;
              v9 = 2LL;
              goto LABEL_21;
            }
LABEL_43:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            return (unsigned int)v4;
          case 4:
            v4 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, __int64, __int64, BOOL, void *, __int64 *))(*(_QWORD *)ppv + 64LL))(
                   ppv,
                   a2,
                   2LL,
                   2LL,
                   v7,
                   &unk_180627A40,
                   &v14);
            if ( v4 >= 0 )
            {
              v8 = *(_QWORD *)(a1 + 128);
              if ( v8 )
                v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, a1 - 8, v14);
              if ( v4 < 0 )
                goto LABEL_36;
              v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPITEMIDLIST *, unsigned int *))(**(_QWORD **)(a1 + 144)
                                                                                              + 96LL))(
                     *(_QWORD *)(a1 + 144),
                     v14,
                     &ppidl,
                     &v17);
              if ( v4 )
                goto LABEL_36;
              v9 = 1LL;
LABEL_21:
              v4 = sub_180208558(a1 - 8, v9, a2, ppidl);
              (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
LABEL_36:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              goto LABEL_39;
            }
            goto LABEL_43;
          default:
LABEL_39:
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**(_QWORD **)(a1 + 56) + 120LL))(
                     *(_QWORD *)(a1 + 56),
                     a2,
                     (unsigned int)v5);
              if ( v4 >= 0 )
              {
                v4 = sub_1802096D4(a1 - 8, a2, (unsigned int)dword_180627D64[v5]);
                if ( v4 >= 0 )
                  v4 = sub_1802097D4(a1 - 8, v17);
              }
            }
            goto LABEL_43;
        }
        v4 = v11;
        goto LABEL_39;
      }
    }
  }
  return (unsigned int)v4;
}
