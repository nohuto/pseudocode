/*
 * XREFs of sub_18051D080 @ 0x18051D080
 * Callers:
 *     sub_18051D430 @ 0x18051D430 (sub_18051D430.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800FE510 @ 0x1800FE510 (sub_1800FE510.c)
 *     sub_18011DBF4 @ 0x18011DBF4 (sub_18011DBF4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 *     sub_18051C9F0 @ 0x18051C9F0 (sub_18051C9F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18051D080(LPCWCH lpString2, BYTE **a2, LONG *a3)
{
  BYTE **v4; // r15
  HRESULT v6; // esi
  int *v7; // rbx
  unsigned int v8; // r14d
  bool v9; // di
  WCHAR *v10; // r15
  bool v11; // di
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // edi
  __int64 v17; // rax
  LPCWCH lpString1; // [rsp+38h] [rbp-79h] BYREF
  __int64 v20; // [rsp+40h] [rbp-71h] BYREF
  __int64 v21; // [rsp+48h] [rbp-69h] BYREF
  __int64 v22; // [rsp+50h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-59h] BYREF
  __int128 v24; // [rsp+68h] [rbp-49h] BYREF
  int v25; // [rsp+78h] [rbp-39h]
  __int128 v26; // [rsp+88h] [rbp-29h] BYREF
  int v27; // [rsp+98h] [rbp-19h]
  __int128 v28; // [rsp+A8h] [rbp-9h] BYREF
  int v29; // [rsp+B8h] [rbp+7h]
  __int64 v30; // [rsp+C8h] [rbp+17h]
  BYTE **v31; // [rsp+120h] [rbp+6Fh] BYREF
  unsigned int v32; // [rsp+128h] [rbp+77h] BYREF
  __int64 v33; // [rsp+130h] [rbp+7Fh] BYREF

  v31 = a2;
  v30 = -2LL;
  v4 = a2;
  *a2 = 0LL;
  *a3 = 0;
  v6 = CoCreateInstance(&stru_1806020F0, 0LL, 1u, &stru_180638AD0, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180638AB0, &v22);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 88LL))(v22, 0xFFFFFFFFLL, &v21);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v32);
        if ( v6 >= 0 )
        {
          v7 = (int *)sub_1800A86B0(4);
          if ( v7 )
          {
            v6 = -2147023728;
            v8 = 0;
            if ( v32 )
            {
              do
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v21 + 32LL))(
                       v21,
                       v8,
                       &stru_1805F4710,
                       &v33) >= 0 )
                {
                  sub_180011690(&v20, v33);
                  lpString1 = 0LL;
                  v26 = xmmword_18064F530;
                  v27 = 100;
                  if ( (int)sub_1801E2538(&v20, &v26, &lpString1) >= 0 )
                  {
                    v9 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                    CoTaskMemFree((LPVOID)lpString1);
                    if ( v9 )
                      goto LABEL_15;
                  }
                  lpString1 = 0LL;
                  v28 = xmmword_18064F548;
                  v29 = 100;
                  if ( (int)sub_1801E2538(&v20, &v28, &lpString1) < 0 )
                  {
                    v24 = xmmword_180602588;
                    v25 = 2;
                    sub_1801E2538(&v20, &v24, &lpString1);
                  }
                  v10 = (WCHAR *)lpString1;
                  if ( lpString1 )
                  {
                    v11 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                    CoTaskMemFree(v10);
                    if ( v11 )
                    {
LABEL_15:
                      v12 = v33;
                      v13 = sub_1800FE510(
                              v7,
                              v33,
                              0,
                              (unsigned int (__fastcall *)(__int64, _QWORD, __int64))sub_18051CFB0,
                              0LL,
                              3);
                      v14 = sub_18009ED20((__int64)v7, v13, v12);
                      v15 = v33;
                      if ( v14 >= 0 )
                        v15 = 0LL;
                      v33 = v15;
                    }
                  }
                  sub_1800444F8(&v33);
                  sub_18011DBF4(&v20);
                }
                ++v8;
              }
              while ( v8 < v32 );
              v4 = v31;
            }
            v16 = *v7 - 1;
            do
            {
              if ( v16 < 0 )
                break;
              v17 = sub_1800A7B40(v7, v16);
              sub_180011690(&v31, v17);
              v24 = xmmword_1806025D0;
              v25 = 24;
              if ( (int)sub_18051C9F0(&v31, &v24, v4, a3) >= 0 )
                v6 = 0;
              sub_18011DBF4((__int64 *)&v31);
              --v16;
            }
            while ( v6 < 0 );
          }
          else
          {
            v6 = -2147024882;
          }
          if ( v7 )
          {
            sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
            sub_1800B0EB0(0LL);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
