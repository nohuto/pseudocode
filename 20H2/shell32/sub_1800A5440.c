/*
 * XREFs of sub_1800A5440 @ 0x1800A5440
 * Callers:
 *     sub_1801308E0 @ 0x1801308E0 (sub_1801308E0.c)
 *     sub_1801308F0 @ 0x1801308F0 (sub_1801308F0.c)
 * Callees:
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A62C0 @ 0x1800A62C0 (sub_1800A62C0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A5440(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // r14
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, _QWORD, _QWORD, __int64, _QWORD, DWORD); // rbx
  DWORD v7; // eax
  __int64 v8; // rdi
  void (__fastcall *v9)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD); // rbx
  DWORD v10; // eax
  __int64 v11; // rdi
  void (__fastcall *v12)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD); // rbx
  DWORD v13; // eax
  __int64 v14; // rdi
  void (__fastcall *v15)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD); // rbx
  DWORD v16; // eax
  void *v17; // rcx
  __int64 v18; // rdi
  void (__fastcall *v19)(__int64, __int64, _QWORD, _QWORD, _QWORD, DWORD); // rbx
  DWORD TickCount; // eax
  __int64 v21; // rcx
  __int64 v23; // [rsp+40h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 92) != 2 )
  {
    v21 = *(_QWORD *)(a1 + 2240);
    goto LABEL_21;
  }
  if ( *(_BYTE *)(a1 + 173) || *(_BYTE *)(a1 + 2248) )
  {
    v18 = *(_QWORD *)(a1 + 136);
    *(_BYTE *)(a1 + 2248) = 0;
    v19 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, DWORD))(*(_QWORD *)v18 + 24LL);
    TickCount = GetTickCount();
    v19(v18, 2147487744LL, 0LL, *(_QWORD *)(a1 + 72), 0LL, TickCount);
    v21 = *(_QWORD *)(a1 + 2240);
LABEL_21:
    sub_1800A62C0(v21, sub_1800256C0, 0LL);
    sub_180069900(*(_QWORD *)(a1 + 2240));
    goto LABEL_22;
  }
  v2 = *(_DWORD **)(a1 + 2240);
  v23 = 0LL;
  while ( *v2 )
  {
    v3 = sub_1800A0920((__int64)v2, 0);
    v4 = v3;
    switch ( *(_DWORD *)v3 )
    {
      case 1:
        v14 = *(_QWORD *)(a1 + 136);
        v15 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD))(*(_QWORD *)v14 + 24LL);
        v16 = GetTickCount();
        v15(v14, (*(_BYTE *)(a1 + 172) != 0 ? 8 : 2) | 0x80000000, 0LL, *(_QWORD *)(v4 + 16), 0LL, v16);
        break;
      case 2:
        v11 = *(_QWORD *)(a1 + 136);
        v12 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD))(*(_QWORD *)v11 + 24LL);
        v13 = GetTickCount();
        v12(v11, (*(_BYTE *)(a1 + 172) != 0 ? 16 : 4) | 0x80000000, 0LL, *(_QWORD *)(v4 + 16), 0LL, v13);
        break;
      case 3:
        v8 = *(_QWORD *)(a1 + 136);
        v9 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD))(*(_QWORD *)v8 + 24LL);
        v10 = GetTickCount();
        v9(v8, (*(_BYTE *)(a1 + 172) != 0 ? 4096 : 0x2000) | 0x80000000, 0LL, *(_QWORD *)(v4 + 16), 0LL, v10);
        break;
      case 4:
        v23 = *(_QWORD *)(v3 + 16);
        *(_QWORD *)(v3 + 16) = 0LL;
        break;
      case 5:
        v5 = *(_QWORD *)(a1 + 136);
        v6 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, DWORD))(*(_QWORD *)v5 + 24LL);
        v7 = GetTickCount();
        v6(v5, *(_BYTE *)(a1 + 172) != 0 ? -2147352576 : -2147483647, 0LL, v23, *(_QWORD *)(v4 + 16), v7);
        sub_1800B6BDC(&v23, 0LL);
        break;
    }
    CoTaskMemFree(*(LPVOID *)(v4 + 16));
    v17 = *(void **)(v4 + 8);
    *(_QWORD *)(v4 + 16) = 0LL;
    CoTaskMemFree(v17);
    *(_QWORD *)(v4 + 8) = 0LL;
    sub_1800AA5A0(*(_QWORD *)(a1 + 2240), 0LL);
    v2 = *(_DWORD **)(a1 + 2240);
  }
  sub_1800B6BDC(&v23, 0LL);
LABEL_22:
  *(_DWORD *)(a1 + 92) = 0;
  return 0LL;
}
