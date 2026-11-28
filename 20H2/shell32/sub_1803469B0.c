/*
 * XREFs of sub_1803469B0 @ 0x1803469B0
 * Callers:
 *     sub_18034B338 @ 0x18034B338 (sub_18034B338.c)
 *     sub_18034B6B4 @ 0x18034B6B4 (sub_18034B6B4.c)
 *     sub_18034B808 @ 0x18034B808 (sub_18034B808.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803469B0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // ebx
  int *v6; // rcx
  int v7; // r14d
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // r12
  int v11; // edx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+28h] [rbp-28h] BYREF
  int v15; // [rsp+2Ch] [rbp-24h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-20h] BYREF
  FILETIME FileTime2; // [rsp+38h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a2;
  FileTime1 = 0LL;
  (*(void (__fastcall **)(__int64, FILETIME *))(v2 + 96))(a2, &FileTime1);
  v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = *(int **)(a1 + 16);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    v8 = 0;
    if ( v7 <= 0 )
    {
LABEL_12:
      v11 = 0x7FFFFFFF;
    }
    else
    {
      while ( 1 )
      {
        v9 = sub_1800A7B40(*(int **)(a1 + 16), v8);
        v10 = v9;
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v9 + 152LL))(v9, pv, &v14);
          (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v10 + 160LL))(v10, a2, &v15);
          if ( !v14 || v15 )
            goto LABEL_17;
          (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v10 + 96LL))(v10, &FileTime2);
          if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
            break;
        }
        if ( ++v8 >= v7 )
        {
          v6 = *(int **)(a1 + 16);
          goto LABEL_12;
        }
      }
      v6 = *(int **)(a1 + 16);
      v11 = v8;
    }
    if ( (unsigned int)sub_18009ED20((__int64)v6, v11, a2) == -1 )
    {
      v5 = -2147024882;
    }
    else
    {
      v5 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
LABEL_17:
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
