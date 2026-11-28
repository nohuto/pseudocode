/*
 * XREFs of sub_18000F970 @ 0x18000F970
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000FC0C @ 0x18000FC0C (sub_18000FC0C.c)
 *     sub_1800105E4 @ 0x1800105E4 (sub_1800105E4.c)
 *     sub_180010720 @ 0x180010720 (sub_180010720.c)
 *     sub_180010AD0 @ 0x180010AD0 (sub_180010AD0.c)
 *     sub_180010C40 @ 0x180010C40 (sub_180010C40.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18001E284 @ 0x18001E284 (sub_18001E284.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 *     sub_18056B884 @ 0x18056B884 (sub_18056B884.c)
 *     sub_18056BAD0 @ 0x18056BAD0 (sub_18056BAD0.c)
 *     sub_18056BB3C @ 0x18056BB3C (sub_18056BB3C.c)
 */

__int64 __fastcall sub_18000F970(_QWORD *a1, __int64 a2, char a3, int a4, __int64 a5)
{
  int v8; // edi
  void *v9; // r15
  unsigned int v10; // ebx
  char v11; // al
  __int64 v12; // rcx
  void *v13; // r13
  DWORD v14; // eax
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // rbx
  unsigned __int64 v19; // rax
  __int64 v21; // rdx
  void *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  const WCHAR *v25; // r9
  signed int LastError; // eax
  char v27; // [rsp+30h] [rbp-41h]
  void *ppv[2]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v29; // [rsp+48h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-21h] BYREF
  const WCHAR *v31; // [rsp+58h] [rbp-19h] BYREF
  __int64 v32; // [rsp+60h] [rbp-11h]
  __int64 v33; // [rsp+68h] [rbp-9h]
  __int128 v34; // [rsp+70h] [rbp-1h] BYREF

  v8 = sub_180010C40(a2, &pv);
  if ( v8 >= 0 )
  {
    v29 = 0LL;
    LODWORD(ppv[0]) = 2;
    sub_18001D3AC(&v29);
    v9 = 0LL;
    v8 = sub_18000FC0C((int)a1 - 8, (_DWORD)pv, a4, a5, (__int64)ppv, (__int64)&v29);
    if ( v8 >= 0 && a3 )
    {
      if ( LODWORD(ppv[0]) )
        goto LABEL_5;
      v21 = a1[15];
      if ( !v21 )
        v21 = 300000LL;
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 144LL))(v29, v21) )
      {
LABEL_5:
        v10 = 3;
        LODWORD(ppv[0]) = 3;
        v34 = 0LL;
        if ( v29 )
        {
          v34 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v29 + 120LL))(v29, &v31);
          v11 = sub_180010720(a1 - 1, &v34, ppv);
          v10 = (unsigned int)ppv[0];
        }
        else
        {
          v11 = sub_180010720(a1 - 1, 0LL, 0LL);
        }
        if ( v11 )
        {
          v13 = (void *)a1[21];
          v8 = -2147023436;
          v14 = WaitForSingleObjectEx(v13, 0x1F4u, 0);
          ppv[1] = v13;
          LODWORD(ppv[0]) = v14;
          v27 = sub_180010AD0(ppv);
          if ( v27 )
          {
            if ( a1[17]
              || ((v15 = (_QWORD *)sub_1801119B0(32LL, &unk_1806D9678)) == 0LL
                ? (v15 = 0LL)
                : (_QWORD *)(*v15 = 0LL, v15[1] = 0LL, v15[2] = 0LL, v15[3] = 0LL),
                  (a1[17] = v15) != 0LL) )
            {
              if ( pv )
                v9 = (void *)SHELL32_20(pv);
              if ( v9 )
              {
                v16 = (_QWORD *)a1[17];
                v8 = 0;
                v17 = v16[1];
                if ( v17 != v16[3] || (v8 = sub_18001E284(a1[17], v17 + 1), v8 >= 0) )
                {
                  v18 = (_QWORD *)(*v16 + 8 * v16[1]++);
                  if ( v18 )
                  {
                    *v18 = 0LL;
                    *v18 = SHELL32_20(v9);
                  }
                }
                v19 = a1[16];
                if ( !v19 )
                  v19 = 128LL;
                if ( *(_QWORD *)(a1[17] + 8LL) > v19 )
                  v8 = sub_18056B884();
              }
              else
              {
                v8 = -2147024882;
              }
              CoTaskMemFree(v9);
              if ( v8 >= 0 )
              {
                v8 = sub_1800105E4(a1 - 1);
                if ( v8 >= 0 && (qword_1806DA480 & 0x80000000LL) != 0 )
                {
                  ppv[0] = 0LL;
                  sub_18001DEC0(ppv);
                  if ( SHCreateItemFromIDList((LPCITEMIDLIST)pv, &stru_1805F46A0, ppv) >= 0 )
                  {
                    v22 = ppv[0];
                    v31 = 0LL;
                    v32 = 0LL;
                    v33 = 0LL;
                    sub_1800B14A0(&v31);
                    v32 = -1LL;
                    v33 = -1LL;
                    (*(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)v22 + 40LL))(
                      v22,
                      2147844096LL,
                      &v31);
                    if ( (qword_1806DA480 & 0x80000000LL) != 0 )
                    {
                      v25 = &pszStart;
                      if ( v31 )
                        v25 = v31;
                      sub_18056BB3C(v24, v23, &v34, v25);
                    }
                    sub_18003E040(&v31);
                  }
                  sub_18001DEC0(ppv);
                }
              }
            }
            else
            {
              v8 = -2147024882;
            }
          }
          if ( v27 && !ReleaseMutex(v13) )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            sub_1801DF844((unsigned int)LastError);
            __debugbreak();
          }
        }
        else if ( (qword_1806DA480 & 0x80000000LL) != 0 )
        {
          sub_18056BAD0(v12, &unk_180621080, &v34, v10);
        }
      }
    }
    CoTaskMemFree(pv);
    sub_18001D3AC(&v29);
  }
  return (unsigned int)v8;
}
