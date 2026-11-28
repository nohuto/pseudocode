/*
 * XREFs of sub_1804F24B0 @ 0x1804F24B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800C0F5C @ 0x1800C0F5C (sub_1800C0F5C.c)
 *     sub_1800D65D4 @ 0x1800D65D4 (sub_1800D65D4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BCC94 @ 0x1801BCC94 (sub_1801BCC94.c)
 *     sub_1801DE920 @ 0x1801DE920 (sub_1801DE920.c)
 *     sub_18022E564 @ 0x18022E564 (sub_18022E564.c)
 *     sub_18035D890 @ 0x18035D890 (sub_18035D890.c)
 *     sub_1804F2878 @ 0x1804F2878 (sub_1804F2878.c)
 *     sub_1804F299C @ 0x1804F299C (sub_1804F299C.c)
 *     sub_1804F2BD8 @ 0x1804F2BD8 (sub_1804F2BD8.c)
 *     sub_1804F2EDC @ 0x1804F2EDC (sub_1804F2EDC.c)
 *     sub_1804F32EC @ 0x1804F32EC (sub_1804F32EC.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1804F24B0(__int64 a1)
{
  __int64 v2; // r8
  unsigned int v3; // r15d
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  void *v8; // rcx
  __int64 v9; // rcx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  int v12[2]; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  void *v14; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  int v17[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 *v19; // [rsp+70h] [rbp-10h] BYREF

  sub_1801DE920(*(IUnknown **)(a1 - 8), (HWND *)(a1 + 96));
  v3 = sub_18035D890(a1 - 16);
  v4 = -2147467259;
  v5 = 0;
  if ( !v3 )
    goto LABEL_34;
  do
  {
    v18 = 0LL;
    v4 = sub_1801BCC94(a1 - 16, v5, v2, &v18);
    if ( v4 >= 0 )
    {
      *(_QWORD *)v17 = 0LL;
      v4 = sub_1804F2BD8(v6, v18, v7, v17);
      if ( v4 >= 0 )
      {
        v19 = 0LL;
        v4 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 **))(**(_QWORD **)v17 + 192LL))(
               *(_QWORD *)v17,
               &stru_1805F69D8,
               &v19);
        if ( v4 >= 0 )
        {
          pv = 0LL;
          v4 = sub_1800C0F5C(v19, (__int64)L"OpenSearchShortName", (PWSTR *)&pv);
          v8 = pv;
          if ( v4 < 0 || !*(_WORD *)pv )
          {
            pv = 0LL;
            CoTaskMemFree(v8);
            v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v18 + 40LL))(v18, 2147684353LL, &pv);
            v8 = pv;
          }
          if ( v4 >= 0 )
          {
            v12[0] = 0;
            v14 = 0LL;
            v4 = sub_1804F2EDC((int)v8, v17[0], (int)v8, (int)v12, &v14);
            if ( v4 >= 0 )
            {
              v16 = 0LL;
              if ( !v12[0] )
              {
                v4 = sub_1804F299C(a1 - 16, v14, &v16);
                WinSqmIncrementDWORD(0LL, 5061LL, 1LL);
              }
              if ( v4 >= 0 && !v5 )
              {
                ppvOut = 0LL;
                if ( (int)sub_1800D65D4(*(IUnknown **)(a1 - 8), (IID *)&stru_1805F5240, &ppvOut) < 0 )
                  goto LABEL_18;
                if ( v16 )
                  sub_1804F2878(ppvOut);
                v4 = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v14, 1LL);
                if ( v4 < 0 )
                {
LABEL_18:
                  *(_QWORD *)v12 = 0LL;
                  v4 = sub_18022E564(v9, (IUnknown *)v14, v12);
                  if ( v4 >= 0 )
                  {
                    if ( (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)v12 + 296LL))(*(_QWORD *)v12, &hWnd) >= 0 )
                      SetForegroundWindow(hWnd);
                    if ( v16 )
                      sub_1804F2878(*(_QWORD *)v12);
                  }
                  sub_1800E2310((__int64 *)v12);
                }
                sub_1800E2310((__int64 *)&ppvOut);
              }
              sub_180005630(&v16);
            }
            sub_180005630((__int64 *)&v14);
            v8 = pv;
          }
          pv = 0LL;
          CoTaskMemFree(v8);
        }
        sub_1800E2310((__int64 *)&v19);
      }
      sub_1800E2310((__int64 *)v17);
    }
    sub_180005630(&v18);
    ++v5;
  }
  while ( v5 < v3 );
  if ( v4 < 0 && v4 != -2147023673 && v4 != -2144927744 )
  {
LABEL_34:
    sub_1804F32EC(a1 - 16, (unsigned int)v4);
    return 1;
  }
  return (unsigned int)v4;
}
