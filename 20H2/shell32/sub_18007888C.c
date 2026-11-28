/*
 * XREFs of sub_18007888C @ 0x18007888C
 * Callers:
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 * Callees:
 *     sub_18005F170 @ 0x18005F170 (sub_18005F170.c)
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800B9DC0 @ 0x1800B9DC0 (sub_1800B9DC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18007888C(unsigned __int64 a1, __int64 *a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // r9d
  int *v9; // rcx
  int v10; // r8d
  int v11; // ebx
  char v12; // al
  int v13; // ecx
  __int64 v14; // rbx
  unsigned __int64 v15; // r14
  _DWORD *v16; // r15
  unsigned int v17; // eax
  int *v18; // rcx
  int v19; // ebx
  int v20; // ecx
  __int64 v21; // rbx
  char v22; // bl
  unsigned int v23; // ecx
  _DWORD *v24; // rax
  __int64 v25; // rcx
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  int v29; // [rsp+58h] [rbp-18h] BYREF

  if ( a3 )
  {
    sub_1800B9DC0(*(_QWORD *)(a1 + 208), 0x7FFFFFFFLL, &stru_1805F4978);
    v6 = *a2;
    v29 = -1;
    sub_1800A25B0(v6, 0x7FFFFFFFLL, &v29);
  }
  if ( (*(_BYTE *)(a1 + 1348) & 0x10) == 0 )
  {
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F50C0, &stru_1805F6888, &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        (a1 + 88) & ((unsigned __int128)-(__int128)a1 >> 64));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    LOBYTE(v7) = (*(_DWORD *)(a1 + 1348) & 0x200) == 0;
    if ( ((unsigned __int8)v7 & ((*(_DWORD *)(a1 + 1296) & 0x800) == 0)) != 0 )
      goto LABEL_9;
    if ( !*(_QWORD *)(a1 + 1368) )
      goto LABEL_9;
    v15 = *(unsigned int *)(a1 + 1368);
    hMem = 0LL;
    if ( !is_mul_ok(v15, 4uLL) || (int)sub_1800A6D5C(v7, 64LL, 4 * v15, &hMem) < 0 )
      goto LABEL_9;
    v27 = 0;
    v16 = hMem;
    if ( *(_DWORD *)(a1 + 256) )
    {
      v17 = 0;
      do
      {
        v18 = *(int **)(a1 + 208);
        v19 = *v18;
        sub_18005F170(
          v18,
          *(HKEY *)(a1 + 8LL * v17 + 264),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (*(_DWORD *)(a1 + 1296) & 0x40) != 0,
          (__int64)v16,
          *(_QWORD *)(a1 + 1360),
          v15);
        v20 = **(_DWORD **)(a1 + 208) - v19;
        if ( v20 > 0 )
        {
          v21 = (unsigned int)v20;
          do
          {
            sub_1800A25B0(*a2, 0x7FFFFFFFLL, &v27);
            --v21;
          }
          while ( v21 );
        }
        v17 = v27 + 1;
        v27 = v17;
      }
      while ( v17 < *(_DWORD *)(a1 + 256) );
    }
    v22 = 1;
    if ( (*(_DWORD *)(a1 + 1296) & 0x800) != 0 )
    {
      v23 = 0;
      if ( (_DWORD)v15 )
      {
        v24 = v16;
        while ( *v24 )
        {
          ++v23;
          ++v24;
          if ( v23 >= (unsigned int)v15 )
            goto LABEL_8;
        }
        v22 = 0;
        sub_180069900(*(_QWORD *)(a1 + 208));
        if ( *a2 )
          sub_180069900(*a2);
        if ( a3 )
        {
          sub_1800B9DC0(*(_QWORD *)(a1 + 208), 0x7FFFFFFFLL, &stru_1805F4978);
          v25 = *a2;
          v29 = -1;
          sub_1800A25B0(v25, 0x7FFFFFFFLL, &v29);
        }
      }
    }
LABEL_8:
    LocalFree(v16);
    if ( !v22 )
    {
LABEL_9:
      v27 = 0;
      if ( *(_DWORD *)(a1 + 256) )
      {
        v8 = 0;
        do
        {
          v9 = *(int **)(a1 + 208);
          v10 = (*(_DWORD *)(a1 + 1348) >> 6) & 1;
          v11 = *v9;
          v12 = v10 | 4;
          if ( (*(_DWORD *)(a1 + 1348) & 0x800) == 0 )
            v12 = v10;
          sub_18005F170(v9, *(HKEY *)(a1 + 8LL * v8 + 264), L"shellex\\ContextMenuHandlers", 0LL, v12, 0LL, 0LL, 0);
          v13 = **(_DWORD **)(a1 + 208) - v11;
          if ( v13 > 0 )
          {
            v14 = (unsigned int)v13;
            do
            {
              sub_1800A25B0(*a2, 0x7FFFFFFFLL, &v27);
              --v14;
            }
            while ( v14 );
          }
          v8 = v27 + 1;
          v27 = v8;
        }
        while ( v8 < *(_DWORD *)(a1 + 256) );
      }
    }
  }
}
