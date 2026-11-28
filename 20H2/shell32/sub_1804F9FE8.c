/*
 * XREFs of sub_1804F9FE8 @ 0x1804F9FE8
 * Callers:
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802679E4 @ 0x1802679E4 (sub_1802679E4.c)
 *     sub_1804F77F4 @ 0x1804F77F4 (sub_1804F77F4.c)
 *     sub_1804F8530 @ 0x1804F8530 (sub_1804F8530.c)
 *     sub_1804F8E9C @ 0x1804F8E9C (sub_1804F8E9C.c)
 *     sub_1804FAE70 @ 0x1804FAE70 (sub_1804FAE70.c)
 *     sub_1805003DC @ 0x1805003DC (sub_1805003DC.c)
 *     sub_180500414 @ 0x180500414 (sub_180500414.c)
 *     sub_180500554 @ 0x180500554 (sub_180500554.c)
 *     sub_180500598 @ 0x180500598 (sub_180500598.c)
 *     sub_1805010A0 @ 0x1805010A0 (sub_1805010A0.c)
 */

__int64 __fastcall sub_1804F9FE8(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  _DWORD *v7; // rsi
  HWND DlgItem; // r14
  int v9; // eax
  HWND v10; // r14
  int v11; // eax
  __int64 v12; // r14
  _QWORD *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  int v18; // [rsp+20h] [rbp-E0h]
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-CCh] BYREF
  void *pData; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v25[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[16]; // [rsp+70h] [rbp-90h] BYREF
  char v27[528]; // [rsp+80h] [rbp-80h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( (qword_1806DA480 & 0x1000) != 0 )
      sub_1800C9170(a1, &stru_1806229F0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
    v3 = sub_1804F8E9C(a1, &v20, &v19, &v23);
    if ( v3 >= 0 )
    {
      if ( (int)sub_1805010A0(*(_QWORD *)(a1 + 424), *(_QWORD *)(a1 + 328), 5LL, &pData) >= 0 )
      {
        v7 = pData;
        if ( *(_DWORD *)(a1 + 996) )
        {
          *((_DWORD *)pData + 14) |= 0x10u;
          v3 = 0;
        }
        DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34662);
        if ( IsWindowEnabled(DlgItem) )
        {
          v9 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
          v7[14] |= 4u;
          v7[18] = v9;
          v3 = 0;
        }
        v10 = GetDlgItem(*(HWND *)(a1 + 424), 34668);
        if ( IsWindowEnabled(v10) )
        {
          v11 = SendMessageW(v10, 0x147u, 0LL, 0LL);
          if ( v11 > -1 )
          {
            v12 = v11;
            if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 320) + 104LL))(*(_QWORD *)(a1 + 320), v24) < 0 )
              goto LABEL_16;
            v13 = (_QWORD *)*((_QWORD *)&unk_1806D4010 + 2 * v12 + 1);
            v14 = v24[0] - *v13;
            if ( v24[0] == *v13 )
              v14 = v24[1] - v13[1];
            if ( v14 )
            {
LABEL_16:
              _mm_lfence();
              v7 = pData;
              *(_OWORD *)((char *)pData + 76) = *(_OWORD *)*((_QWORD *)&unk_1806D4010 + 2 * v12 + 1);
              v7[14] |= 2u;
              v3 = 0;
            }
          }
        }
        if ( *(_DWORD *)(a1 + 992) )
          v3 = sub_180500598(v7, v23, v20, v19);
        if ( v3 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 988) )
          {
            v15 = sub_180500554(v7, a1 + 464, *(unsigned int *)(a1 + 984));
            *(_DWORD *)(a1 + 988) = 0;
            v3 = v15;
          }
          if ( v3 >= 0 )
          {
            v3 = sub_180500414(v7);
            if ( v3 >= 0 )
            {
              v16 = sub_1802679E4(*(_QWORD *)(a1 + 328), 0, (__int64)&stru_180628810, &punk);
              v3 = v16;
              if ( v16 < 0 )
              {
                if ( v16 == -2147023673
                  && (int)sub_1804F77F4(hInstance, *(_QWORD *)(a1 + 328), 0, 0x8782u, v18, v27) >= 0 )
                {
                  ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 424), v27, 34674LL, 48);
                }
              }
              else
              {
                IUnknown_Set((IUnknown **)(a1 + 320), punk);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                *(_DWORD *)(a1 + 40) = 0;
                *(_DWORD *)(a1 + 996) = 0;
                *(_DWORD *)(a1 + 992) = 0;
                sub_1804FAE70(a1);
                sub_1804F8530(a1);
              }
            }
          }
        }
        sub_1805003DC();
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( (qword_1806DA480 & 0x1000) != 0 )
      sub_1800C9170(v5, &stru_180621EA0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v26);
  }
  return (unsigned int)v3;
}
