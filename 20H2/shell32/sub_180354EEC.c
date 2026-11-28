/*
 * XREFs of sub_180354EEC @ 0x180354EEC
 * Callers:
 *     sub_18039CC64 @ 0x18039CC64 (sub_18039CC64.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180354EEC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  _WORD *v10; // r14
  __int64 v11; // r8
  _WORD *v12; // rcx
  unsigned __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  int v20; // [rsp+48h] [rbp-28h] BYREF
  HLOCAL hMem[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622A30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)hMem);
  v4 = *(_QWORD *)(a1 + 88);
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(v4 + 2 * v5) );
  if ( v5 >= 0xA )
  {
    v6 = sub_1800A6D5C(v4, 64, 0xDD6uLL, hMem);
    if ( v6 >= 0 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
      v8 = *(_QWORD *)(a1 + 88) + 20LL;
      LODWORD(v19) = 4;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, unsigned __int64 *))(*(_QWORD *)(v7 + 1408) + 88LL))(
             v7 + 1408,
             v8,
             L"Generation",
             &v20,
             &v19);
      v10 = hMem[0];
      v11 = *(_QWORD *)(a1 + 80);
      v20 = v9 != 0 ? v20 + 1 : 1;
      v6 = sub_180055790((_WORD *)hMem[0] + 41, 260LL, v11);
      if ( v6 >= 0 )
      {
        v6 = sub_180055790(v10 + 301, 50LL, *(_QWORD *)(a1 + 88));
        if ( v6 >= 0 )
        {
          sub_180055790(v10 + 351, 33LL, *(_QWORD *)(a1 + 96));
          sub_180055790(v10 + 384, 30LL, *(_QWORD *)(a1 + 104));
          *(_DWORD *)v10 = 3542;
          *((_DWORD *)v10 + 1) = *(_DWORD *)a1;
          *((_DWORD *)v10 + 2) = *(_DWORD *)(a1 + 4);
          *((_DWORD *)v10 + 3) = *(_DWORD *)(a1 + 8);
          *((_DWORD *)v10 + 4) = *(_DWORD *)(a1 + 12);
          *((_DWORD *)v10 + 5) = *(_DWORD *)(a1 + 16);
          *((_DWORD *)v10 + 6) = *(_DWORD *)(a1 + 20);
          *((_DWORD *)v10 + 7) = *(_DWORD *)(a1 + 24);
          *((_DWORD *)v10 + 8) = *(_DWORD *)(a1 + 28);
          *((_DWORD *)v10 + 9) = *(_DWORD *)(a1 + 32);
          *((_DWORD *)v10 + 10) = *(_DWORD *)(a1 + 36);
          *((_DWORD *)v10 + 11) = *(_DWORD *)(a1 + 40);
          *((_DWORD *)v10 + 12) = *(_DWORD *)(a1 + 44);
          *((_DWORD *)v10 + 14) = *(_DWORD *)(a1 + 52);
          *((_DWORD *)v10 + 13) = *(_DWORD *)(a1 + 48);
          *((_DWORD *)v10 + 15) = *(_DWORD *)(a1 + 56);
          v6 = sub_180055790(v10 + 32, 9LL, a1 + 60);
          v12 = v10 + 684;
          hMem[0] = v10 + 684;
          *((_DWORD *)v10 + 337) = -1;
          *((_DWORD *)v10 + 338) = -1;
          v13 = 1086LL;
          *((_DWORD *)v10 + 339) = -1;
          *((_DWORD *)v10 + 340) = -1;
          *((_DWORD *)v10 + 341) = -1;
          v19 = 1086LL;
          if ( v6 < 0 )
            goto LABEL_29;
          if ( *(_QWORD *)(a1 + 120) )
          {
            *((_DWORD *)v10 + 337) = 0;
            v6 = sub_180103AB4(v12, 0x43EuLL, *(const WCHAR **)(a1 + 120), hMem, &v19, 0);
            v12 = (char *)hMem[0] + 2;
            v13 = v19 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v19;
          }
          if ( v6 < 0 )
            goto LABEL_29;
          if ( *(_QWORD *)(a1 + 128) )
          {
            *((_DWORD *)v10 + 338) = 1086 - v13;
            v6 = sub_180103AB4(v12, v13, *(const WCHAR **)(a1 + 128), hMem, &v19, 0);
            v12 = (char *)hMem[0] + 2;
            v13 = v19 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v19;
          }
          if ( v6 < 0 )
            goto LABEL_29;
          if ( *(_QWORD *)(a1 + 136) )
          {
            *((_DWORD *)v10 + 339) = 1086 - v13;
            v6 = sub_180103AB4(v12, v13, *(const WCHAR **)(a1 + 136), hMem, &v19, 0);
            v12 = (char *)hMem[0] + 2;
            v13 = v19 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v19;
          }
          if ( v6 < 0 )
            goto LABEL_29;
          if ( *(_QWORD *)(a1 + 144) )
          {
            *((_DWORD *)v10 + 340) = 1086 - v13;
            v6 = sub_180103AB4(v12, v13, *(const WCHAR **)(a1 + 144), hMem, &v19, 0);
            v12 = (char *)hMem[0] + 2;
            v13 = v19 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v19;
          }
          if ( v6 < 0 )
            goto LABEL_29;
          if ( *(_QWORD *)(a1 + 152) )
          {
            *((_DWORD *)v10 + 341) = 1086 - v13;
            v6 = sub_180103AB4(v12, v13, *(const WCHAR **)(a1 + 152), hMem, &v19, 0);
            LODWORD(v13) = v19 - 1;
          }
          if ( v6 >= 0
            && (v6 = -2147467259,
                v14 = Global_WindowsStorage_Untyped_MountPoint(v12),
                (*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, _WORD *, _DWORD, int, int))(*(_QWORD *)(v14 + 1360) + 80LL))(
                  v14 + 1360,
                  *(_QWORD *)(a1 + 88) + 20LL,
                  L"Data",
                  v10,
                  2 * (1771 - v13),
                  3,
                  1))
            && (v15 = Global_WindowsStorage_Untyped_MountPoint(v12),
                v16 = *(_QWORD *)(a1 + 88) + 20LL,
                LODWORD(v19) = v20,
                (*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, unsigned __int64 *, int, int, int))(*(_QWORD *)(v15 + 1360) + 80LL))(
                  v15 + 1360,
                  v16,
                  L"Generation",
                  &v19,
                  4,
                  4,
                  -1)) )
          {
            v6 = 0;
          }
          else
          {
LABEL_29:
            v17 = Global_WindowsStorage_Untyped_MountPoint(v12);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v17 + 1360) + 32LL))(
              v17 + 1360,
              *(_QWORD *)(a1 + 88) + 20LL);
          }
        }
      }
      LocalFree(v10);
    }
  }
  else
  {
    v6 = -2147418113;
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180621B30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)hMem);
  return (unsigned int)v6;
}
