/*
 * XREFs of sub_180439070 @ 0x180439070
 * Callers:
 *     sub_180439764 @ 0x180439764 (sub_180439764.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

SIZE_T __fastcall sub_180439070(_QWORD *a1)
{
  SIZE_T result; // rax
  unsigned int v3; // r15d
  HWND v4; // rcx
  unsigned __int64 v5; // rcx
  int v6; // eax
  char *v7; // r12
  unsigned int i; // ebx
  __int64 v9; // rcx
  char *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rdx
  HWND v13; // rcx
  HWND v14; // rcx
  unsigned __int64 v15; // rcx
  _BYTE *v16; // rsi
  int v17; // eax
  unsigned int v18; // ebx
  char *v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // r13d
  __int64 v22; // r14
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  HWND v26; // rcx
  HWND v27; // rcx
  HWND v28; // rcx
  HLOCAL hMem; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-C8h] BYREF
  LPARAM v31[12]; // [rsp+48h] [rbp-C0h] BYREF
  LPARAM lParam[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v33; // [rsp+B8h] [rbp-50h]
  __int128 v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D8h] [rbp-30h]
  _DWORD v36[48]; // [rsp+E8h] [rbp-20h] BYREF

  result = (SIZE_T)GetDlgItem((HWND)a1[1], 1001);
  v3 = 0;
  a1[2] = result;
  if ( result )
  {
    SendMessageW((HWND)result, 0x1036u, 0LL, 4LL);
    v4 = (HWND)a1[2];
    lParam[1] = 0LL;
    lParam[0] = 9LL;
    v35 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    SendMessageW(v4, 0x1061u, 0LL, (LPARAM)lParam);
    v5 = *((unsigned int *)a1 + 8);
    result = 20 * v5;
    hMem = 0LL;
    if ( is_mul_ok(v5, 0x14uLL) )
    {
      result = sub_1800A6D5C(v5, 64, result, &hMem);
      if ( (result & 0x80000000) == 0LL )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)*a1 + 40LL))(*a1, 2LL, &v30);
        v7 = (char *)hMem;
        if ( v6 >= 0
          && (*(int (__fastcall **)(_QWORD, __int64, HLOCAL, _QWORD))(*(_QWORD *)*a1 + 48LL))(*a1, 2LL, hMem, v30) >= 0 )
        {
          for ( i = 0; i < v30; ++i )
          {
            memset(&v36[2], 0, 0xB0uLL);
            v9 = *a1;
            v36[0] = 184;
            v36[1] = 25;
            v10 = &v7[20 * i];
            if ( (*(int (__fastcall **)(__int64, char *, _DWORD *))(*(_QWORD *)v9 + 32LL))(v9, v10, v36) >= 0 )
            {
              v11 = a1[3];
              v12 = 28LL * i;
              *(_OWORD *)(v12 + v11) = *(_OWORD *)v10;
              *(_DWORD *)(v12 + v11 + 16) = *((_DWORD *)v10 + 4);
              *(_DWORD *)(v12 + a1[3] + 20) = v36[3];
              *(_DWORD *)(v12 + a1[3] + 24) = v36[2];
              memset(v31, 0, 0x58uLL);
              v13 = (HWND)a1[2];
              v31[3] = (LPARAM)&v36[6];
              LODWORD(v31[0]) = 5;
              HIDWORD(v31[0]) = i;
              v31[5] = i;
              SendMessageW(v13, 0x104Du, 0LL, (LPARAM)v31);
              v14 = (HWND)a1[2];
              LODWORD(v31[0]) = 8;
              LODWORD(v31[2]) = 61440;
              HIDWORD(v31[1]) = 0x2000;
              SendMessageW(v14, 0x104Cu, 0LL, (LPARAM)v31);
            }
          }
          if ( (*(int (__fastcall **)(_QWORD, __int64, char *, _QWORD))(*(_QWORD *)*a1 + 48LL))(
                 *a1,
                 1LL,
                 v7,
                 *((unsigned int *)a1 + 8)) >= 0 )
          {
            v15 = *((unsigned int *)a1 + 8);
            hMem = 0LL;
            if ( is_mul_ok(v15, 0xC0uLL) && (int)sub_1800A6D5C(v15, 64, 192 * v15, &hMem) >= 0 )
            {
              v16 = hMem;
              v17 = 0;
              v18 = 0;
              do
              {
                if ( v18 >= *((_DWORD *)a1 + 8) )
                  break;
                v19 = &v7[20 * v18];
                v20 = 192LL * v18;
                *(_QWORD *)&v16[v20] = v19;
                *(_DWORD *)&v16[v20 + 8] = 184;
                *(_DWORD *)&v16[v20 + 12] = 26;
                v17 = (*(__int64 (__fastcall **)(_QWORD, char *, _BYTE *))(*(_QWORD *)*a1 + 32LL))(
                        *a1,
                        v19,
                        &v16[v20 + 8]);
                ++v18;
              }
              while ( v17 >= 0 );
              if ( v17 >= 0 )
              {
                _o_qsort(v16, *((unsigned int *)a1 + 8), 192LL, sub_180439CC0);
                v21 = v30;
                if ( *((_DWORD *)a1 + 8) )
                {
                  do
                  {
                    v22 = 192LL * v3;
                    if ( (v16[v22 + 16] & 1) == 0 )
                    {
                      if ( *(_WORD *)&v16[v22 + 32] )
                      {
                        v23 = *(_QWORD *)&v16[v22];
                        v24 = a1[3];
                        v25 = 28LL * v21;
                        *(_OWORD *)(v25 + v24) = *(_OWORD *)v23;
                        *(_DWORD *)(v25 + v24 + 16) = *(_DWORD *)(v23 + 16);
                        *(_DWORD *)(v25 + a1[3] + 20) = *(_DWORD *)&v16[v22 + 20];
                        *(_DWORD *)(v25 + a1[3] + 24) = *(_DWORD *)&v16[v22 + 16];
                        memset(v31, 0, 0x58uLL);
                        v26 = (HWND)a1[2];
                        LODWORD(v31[0]) = 13;
                        v31[3] = (LPARAM)&v16[v22 + 32];
                        HIDWORD(v31[0]) = v21;
                        LODWORD(v31[2]) = 61440;
                        HIDWORD(v31[1]) = 4096;
                        v31[5] = v21;
                        SendMessageW(v26, 0x104Du, 0LL, (LPARAM)v31);
                        ++v21;
                      }
                    }
                    ++v3;
                  }
                  while ( v3 < *((_DWORD *)a1 + 8) );
                }
              }
              LocalFree(v16);
            }
          }
        }
        v27 = (HWND)a1[2];
        *((_DWORD *)a1 + 10) = 1;
        SendMessageW(v27, 0x101Eu, 0LL, 0xFFFFLL);
        v28 = (HWND)a1[2];
        LODWORD(v31[2]) = 3;
        HIDWORD(v31[1]) = 3;
        SendMessageW(v28, 0x102Bu, 0LL, (LPARAM)v31);
        SendDlgItemMessageW((HWND)a1[1], 1005, 0xC5u, 3uLL, 0LL);
        return (SIZE_T)LocalFree(v7);
      }
    }
  }
  return result;
}
