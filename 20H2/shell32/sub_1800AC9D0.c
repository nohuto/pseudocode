/*
 * XREFs of sub_1800AC9D0 @ 0x1800AC9D0
 * Callers:
 *     sub_1800AC8F0 @ 0x1800AC8F0 (sub_1800AC8F0.c)
 *     sub_180550450 @ 0x180550450 (sub_180550450.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 *     sub_18055AEAC @ 0x18055AEAC (sub_18055AEAC.c)
 */

__int64 __fastcall sub_1800AC9D0(__int64 *a1, int *a2, int *a3)
{
  int v3; // r12d
  int v4; // edi
  int *v5; // r13
  int *v6; // r14
  bool v7; // zf
  __int64 result; // rax
  __int64 v10; // rcx
  LONG v11; // ebx
  HDC DC; // rax
  HDC v13; // r15
  void *v14; // r13
  LRESULT v15; // rax
  unsigned int v16; // r12d
  int v17; // r14d
  LONG right; // r13d
  unsigned int v19; // eax
  WPARAM v20; // rbx
  HWND v21; // rcx
  __int64 v22; // rax
  UINT format; // ebx
  LRESULT v24; // rax
  HWND v25; // rcx
  __int64 v26; // rax
  int v27; // ebx
  int v28; // ecx
  HGDIOBJ v30; // [rsp+40h] [rbp-C0h]
  LPARAM lParam; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v33; // [rsp+58h] [rbp-A8h]
  __int64 v34; // [rsp+68h] [rbp-98h]
  WCHAR *v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  int v37; // [rsp+80h] [rbp-80h] BYREF
  tagRECT rc; // [rsp+88h] [rbp-78h] BYREF
  __int128 pvParam; // [rsp+98h] [rbp-68h] BYREF
  WCHAR chText[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *a2;
  v4 = 0;
  *a2 = 0;
  v5 = a3;
  *a3 = 0;
  v6 = a2;
  v7 = (a1[15] & 2) == 0;
  v37 = v3;
  if ( !v7 )
  {
    v10 = *(_QWORD *)(a1[5] + 280);
    if ( v10 )
    {
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = 0;
        DC = GetDC((HWND)a1[2]);
        v13 = DC;
        if ( DC )
        {
          v30 = SelectObject(DC, *(HGDIOBJ *)(*(_QWORD *)(a1[5] + 280) + 40LL));
          v14 = v30;
          if ( v30 )
          {
            v15 = SendMessageW((HWND)a1[2], 0x418u, 0LL, 0LL);
            *(_QWORD *)&rc.left = v15;
            v16 = 0;
            if ( (int)v15 > 0 )
            {
              v17 = v15;
              right = 0;
              do
              {
                v19 = sub_180546FD0(a1[2], v16);
                v20 = (int)v19;
                if ( *((_DWORD *)a1 + 15) != v19
                  && ((*(_DWORD *)(a1[5] + 336) & 0x200000) != 0
                   || ((*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 120))(a1, v19) & 0x400) == 0) )
                {
                  v21 = (HWND)a1[2];
                  v35 = chText;
                  v34 = 0LL;
                  v36 = 260LL;
                  lParam = 0x200000030LL;
                  v33 = 0LL;
                  if ( (int)SendMessageW(v21, 0x43Fu, v20, (LPARAM)&lParam) >= 0 )
                  {
                    v22 = *a1;
                    format = 1060;
                    rc = 0LL;
                    if ( (*(unsigned int (__fastcall **)(__int64 *))(v22 + 248))(a1) )
                      format = 3108;
                    DrawTextW(v13, chText, -1, &rc, format);
                    if ( rc.right > right )
                      right = rc.right;
                  }
                }
                ++v16;
              }
              while ( (int)v16 < v17 );
              v6 = a2;
              v11 = right;
              v14 = v30;
            }
            SelectObject(v13, v14);
            v3 = v37;
          }
          ReleaseDC((HWND)a1[2], v13);
          v5 = a3;
        }
        v24 = SendMessageW((HWND)a1[2], 0x431u, 0LL, 0LL);
        if ( v24 )
        {
          v37 = 0;
          sub_18055AEAC(v24, v6, &v37);
          v25 = (HWND)a1[2];
          if ( *((_DWORD *)a1 + 13) == 1 )
          {
            SendMessageW(v25, 0x457u, 0LL, 262148LL);
            *v6 += 3 * GetSystemMetrics(45);
          }
          else
          {
            SendMessageW(v25, 0x457u, 0LL, 4LL);
            *v6 += 10;
          }
        }
        v26 = a1[5];
        pvParam = 0LL;
        v27 = *(_DWORD *)(*(_QWORD *)(v26 + 280) + 12LL) + *(_DWORD *)(*(_QWORD *)(v26 + 280) + 16LL) + v11;
        if ( SystemParametersInfoA(0x30u, 0, &pvParam, 0) )
          v4 = (DWORD2(pvParam) - (int)pvParam) / 3;
        if ( v27 >= v4 )
          v27 = v4;
        v28 = v27 + *v6 + 8;
        *v6 = v28;
        *v5 = v28;
      }
    }
  }
  result = (unsigned int)*v6;
  if ( (int)result <= *((_DWORD *)a1 + 22) )
    result = *((unsigned int *)a1 + 22);
  if ( (int)result <= v3 )
    result = (unsigned int)v3;
  *v6 = result;
  return result;
}
