/*
 * XREFs of sub_1805463A0 @ 0x1805463A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801117F8 (__report_rangecheckfailure.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180515F80 @ 0x180515F80 (sub_180515F80.c)
 *     sub_180544DFC @ 0x180544DFC (sub_180544DFC.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 */

__int64 __fastcall sub_1805463A0(__int64 a1, __int128 *a2, BSTR *a3)
{
  __int128 v3; // xmm0
  __int64 v5; // xmm1_8
  unsigned int v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  HWND *v11; // rbx
  unsigned int v12; // r14d
  HWND v13; // rcx
  WPARAM v14; // r14
  unsigned int v15; // eax
  __int64 v16; // rdi
  unsigned __int64 v17; // rdi
  BSTR v18; // rax
  __int64 *v20; // rcx
  __int64 v21; // rax
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h]
  unsigned int v24; // [rsp+50h] [rbp-B0h] BYREF
  HWND *v25; // [rsp+58h] [rbp-A8h] BYREF
  char v26[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v27[12]; // [rsp+64h] [rbp-9Ch] BYREF
  OLECHAR Buffer[104]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR lParam[264]; // [rsp+140h] [rbp+40h] BYREF

  v3 = *a2;
  v5 = *((_QWORD *)a2 + 2);
  *a3 = 0LL;
  v7 = -2147352573;
  v8 = (*(_DWORD *)(a1 + 128) >> 1) & 7;
  v23 = v5;
  v22 = v3;
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        v11 = *(HWND **)(a1 + 104);
        (*((void (__fastcall **)(HWND *))*v11 + 1))(v11);
        v12 = *(_DWORD *)(a1 + 116);
        goto LABEL_8;
      }
    }
    else if ( DWORD2(v22) && (int)sub_180544DFC(a1, (__int64)&v22, &v25, &v24) >= 0 )
    {
      v11 = v25;
      v12 = v24;
LABEL_8:
      memset(Buffer, 0, 0xC8uLL);
      v13 = v11[2];
      if ( v13 )
      {
        v14 = (int)sub_180546FD0(v13, v12);
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88)) == 1 )
        {
          v15 = SendMessageW(v11[2], 0x44Bu, v14, 0LL);
          if ( v15 )
          {
            if ( v15 < 0x104 && SendMessageW(v11[2], 0x44Bu, v14, (LPARAM)lParam) > 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, unsigned int *, HWND **, char *, char *))(**(_QWORD **)(a1 + 88) + 56LL))(
                     *(_QWORD *)(a1 + 88),
                     &v24,
                     &v25,
                     v27,
                     v26) >= 0
                && !v24 )
              {
                LoadStringW(hInstance, 0x3239u, Buffer, 99);
              }
              v16 = -1LL;
              do
                ++v16;
              while ( Buffer[v16] );
              Buffer[v16] = sub_180515F80(lParam);
              v17 = 2 * v16 + 2;
              if ( v17 >= 0xC8 )
                _report_rangecheckfailure();
              *(OLECHAR *)((char *)Buffer + v17) = 0;
              v7 = 0;
              v18 = SysAllocString(Buffer);
              *a3 = v18;
              if ( !v18 )
                v7 = -2147024882;
            }
          }
        }
      }
      (*((void (__fastcall **)(HWND *))*v11 + 2))(v11);
    }
    return v7;
  }
  v20 = *(__int64 **)(a1 + 40);
  if ( !v20 )
    return v7;
  v21 = *v20;
  v22 = v3;
  v23 = v5;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v21 + 136))(v20, &v22);
}
