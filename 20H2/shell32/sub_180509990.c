/*
 * XREFs of sub_180509990 @ 0x180509990
 * Callers:
 *     sub_180506A00 @ 0x180506A00 (sub_180506A00.c)
 *     sub_18050823C @ 0x18050823C (sub_18050823C.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_180507344 @ 0x180507344 (sub_180507344.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180509990(__int64 a1, const WCHAR *a2, const WCHAR *a3, __int64 a4, __int64 a5, int a6)
{
  unsigned int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r9
  unsigned int v15; // r14d
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  __int64 (__fastcall *v18)(__int64, _QWORD, LPVOID *); // rbx
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  const WCHAR *v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+20h] [rbp-48h]
  unsigned int v27; // [rsp+30h] [rbp-38h] BYREF
  WCHAR *v28; // [rsp+38h] [rbp-30h] BYREF
  const WCHAR *v29; // [rsp+40h] [rbp-28h]
  __int64 v30; // [rsp+48h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+50h] [rbp-18h] BYREF

  v29 = a3;
  v30 = a5;
  v9 = 0;
  v27 = 0;
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 48LL))(a4, &v27);
    v9 = v27;
  }
  v10 = sub_1801C0D84(a1 + 80, v9 + 1);
  if ( v10 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 112));
    v13 = -1LL;
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
    v10 = sub_180062A10(v12, v11, a2, v14, v25, (char **)(a1 + 112));
    if ( v10 >= 0 )
    {
      v10 = sub_180507344(a2, &v28);
      v15 = 0;
      if ( v10 >= 0 )
      {
        v16 = *(_QWORD *)(a1 + 88);
        if ( v16 != *(_QWORD *)(a1 + 104) || (int)sub_1801C0D84(a1 + 80, v16 + 1) >= 0 )
        {
          v17 = (_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * (*(_QWORD *)(a1 + 88))++);
          if ( v17 )
            *v17 = v28;
        }
        do
        {
          if ( v15 >= v27 )
            break;
          pv[0] = 0LL;
          v18 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a4 + 56LL);
          CoTaskMemFree(0LL);
          v10 = v18(a4, v15, pv);
          if ( v10 >= 0 )
          {
            v10 = sub_180507344((LPCWCH)pv[0], &v28);
            if ( v10 >= 0 )
            {
              v19 = *(_QWORD *)(a1 + 88);
              if ( v19 != *(_QWORD *)(a1 + 104) || (int)sub_1801C0D84(a1 + 80, v19 + 1) >= 0 )
              {
                v20 = (_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * (*(_QWORD *)(a1 + 88))++);
                if ( v20 )
                  *v20 = v28;
              }
              v28 = 0LL;
            }
          }
          CoTaskMemFree(pv[0]);
          ++v15;
        }
        while ( v10 >= 0 );
        v21 = v29;
        if ( v10 >= 0 )
        {
          CoTaskMemFree(*(LPVOID *)(a1 + 120));
          do
            ++v13;
          while ( v21[v13] );
          v10 = sub_180062A10(v23, v22, v21, v13, v26, (char **)(a1 + 120));
          if ( v10 >= 0 )
          {
            LODWORD(pv[0]) = 1;
            sub_18001DEC0((__int64 *)(a1 + 72));
            v10 = sub_180028A98((__int64 *)(a1 + 72), (__int64)&stru_180607828, &v30, (unsigned int *)pv);
            if ( v10 >= 0 )
              *(_DWORD *)(a1 + 128) = a6;
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
