/*
 * XREFs of sub_180364AFC @ 0x180364AFC
 * Callers:
 *     sub_180363700 @ 0x180363700 (sub_180363700.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EEF60 @ 0x1801EEF60 (sub_1801EEF60.c)
 *     sub_18036588C @ 0x18036588C (sub_18036588C.c)
 *     sub_1803662AC @ 0x1803662AC (sub_1803662AC.c)
 *     sub_180366370 @ 0x180366370 (sub_180366370.c)
 *     sub_180366670 @ 0x180366670 (sub_180366670.c)
 */

__int64 __fastcall sub_180364AFC(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _DWORD *a6, _QWORD *a7)
{
  unsigned int v7; // r14d
  int v10; // ebx
  int v11; // eax
  _DWORD *v12; // r13
  int *v13; // rcx
  __int64 *v14; // rsi
  LPBC v15; // r8
  int *v16; // rcx
  __int64 v17; // rax
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  LPBC v24; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v25[148]; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0;
  v22 = a4;
  v23 = a3;
  v10 = 0;
  pv = a6;
  *a7 = 0LL;
  *a6 = 0;
  v24 = 0LL;
  if ( a4 )
  {
    memset(v25, 0, sizeof(v25));
    v11 = v25[0];
    if ( a5 )
      v11 = 16;
    v25[0] = v11;
    v10 = sub_1800AD5F8(0LL, (__int64)v25, &v24);
  }
  if ( v10 >= 0 )
  {
    v20 = -1;
    sub_18036588C(a1, a2, 0LL, &v20);
    v12 = pv;
    while ( 1 )
    {
      v13 = *(int **)(a1 + 96);
      if ( v13 )
        v14 = (__int64 *)sub_1800A7B40(v13, (int)v7);
      else
        v14 = 0LL;
      if ( !v14 )
      {
LABEL_24:
        if ( *a7 )
        {
          if ( v22 )
            sub_1803662AC(v13, a7);
        }
        else
        {
          v10 = -2147467259;
        }
        if ( v24 )
          ((void (__fastcall *)(LPBC))v24->lpVtbl->Release)(v24);
        return (unsigned int)v10;
      }
      pv = 0LL;
      if ( v7 == v20 )
        break;
      if ( v20 != -1 )
      {
        v16 = *(int **)(a1 + 96);
        v17 = v16 ? sub_1800A7B40(v16, v20) : 0LL;
        if ( (unsigned int)sub_180366370(a1, v17, v14) )
        {
          v15 = 0LL;
LABEL_19:
          if ( (int)sub_1801EEF60(*v14, 0LL, (__int64)v15, v23, v19, &pv) >= 0 )
          {
            if ( *a7 )
              *v12 = 1;
            v19 = (int)a7;
            v10 = sub_180366670(a1, pv, v7, 0LL);
            CoTaskMemFree(pv);
          }
        }
      }
      ++v7;
      if ( v10 < 0 )
        goto LABEL_24;
    }
    v15 = v24;
    goto LABEL_19;
  }
  return (unsigned int)v10;
}
