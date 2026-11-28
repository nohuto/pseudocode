/*
 * XREFs of sub_18020DAF0 @ 0x18020DAF0
 * Callers:
 *     sub_1800D46D0 @ 0x1800D46D0 (sub_1800D46D0.c)
 *     sub_18020CBB0 @ 0x18020CBB0 (sub_18020CBB0.c)
 *     sub_18020CF30 @ 0x18020CF30 (sub_18020CF30.c)
 * Callees:
 *     sub_180025E54 @ 0x180025E54 (sub_180025E54.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180107660 @ 0x180107660 (sub_180107660.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020DAF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  unsigned int v6; // edi
  int v7; // ebx
  char v8; // al
  const WCHAR *v9; // rdx
  const char *v10; // rdx
  __int16 v11; // ax
  unsigned __int64 v12; // r8
  __int64 v14[3]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v15; // [rsp+48h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  int v17; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v18; // [rsp+5Ch] [rbp+3h] BYREF
  unsigned int v19; // [rsp+60h] [rbp+7h] BYREF
  _WORD v20[12]; // [rsp+68h] [rbp+Fh] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v18);
  if ( v5 >= 0 )
  {
    memset(v14, 0, sizeof(v14));
    v6 = 0;
    if ( (int)sub_18010CFD4(v14, (__int64)L"prop:", 5uLL) >= 0 )
    {
      while ( 1 )
      {
        if ( v6 >= v18 )
          goto LABEL_53;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
               a2,
               v6,
               &stru_1805F6C38,
               &v15);
        if ( v7 >= 0 )
          break;
LABEL_52:
        ++v6;
        if ( v7 < 0 )
          goto LABEL_53;
      }
      if ( v6 )
        v7 = sub_18010CFD4(v14, (__int64)L";", 1uLL);
      if ( v7 < 0 || (v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 72LL))(v15, &v17), v7 < 0) )
      {
LABEL_51:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        goto LABEL_52;
      }
      v8 = v17;
      if ( (v17 & 0x40) != 0 )
      {
        v9 = L"0";
      }
      else if ( (v17 & 0x80u) == 0 )
      {
        if ( (v17 & 0x100) == 0 )
          goto LABEL_16;
        v9 = (const WCHAR *)"2";
      }
      else
      {
        v9 = L"1";
      }
      v7 = sub_18010CFD4(v14, (__int64)v9, 1uLL);
      v8 = v17;
LABEL_16:
      if ( v7 >= 0 )
      {
        if ( (v8 & 0x20) != 0 )
        {
          v7 = sub_18010CFD4(v14, (__int64)L"*", 1uLL);
          v8 = v17;
        }
        if ( v7 >= 0 )
        {
          v10 = "-";
          if ( (v8 & 0x10) == 0 )
            v10 = "+";
          v7 = sub_180107660((__int64)v14, (__int64)v10);
          if ( v7 >= 0 )
          {
            v11 = v17;
            if ( (v17 & 4) != 0 )
            {
              v7 = sub_18010CFD4(v14, (__int64)"^", 1uLL);
              v11 = v17;
            }
            if ( v7 >= 0 )
            {
              if ( (v11 & 2) != 0 )
              {
                v7 = sub_18010CFD4(v14, (__int64)"/", 1uLL);
                v11 = v17;
              }
              if ( v7 >= 0 )
              {
                if ( (v11 & 1) != 0 )
                {
                  v7 = sub_18010CFD4(v14, (__int64)L"|", 1uLL);
                  v11 = v17;
                }
                if ( v7 >= 0 )
                {
                  if ( (v11 & 0x200) != 0 )
                  {
                    v7 = sub_18010CFD4(v14, (__int64)"~", 1uLL);
                    v11 = v17;
                  }
                  if ( v7 >= 0 )
                  {
                    if ( (v11 & 8) != 0 )
                    {
                      v7 = sub_18010CFD4(v14, (__int64)&unk_180604250, 1uLL);
                      v11 = v17;
                    }
                    if ( v7 >= 0 )
                    {
                      if ( (v11 & 0x800) != 0 )
                      {
                        v7 = sub_18010CFD4(v14, (__int64)"3", 1uLL);
                        v11 = v17;
                      }
                      if ( v7 >= 0 )
                      {
                        if ( (v11 & 0x1000) != 0 )
                          v7 = sub_18010CFD4(v14, (__int64)L"!", 1uLL);
                        if ( v7 >= 0 )
                        {
                          v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 80LL))(v15, &v19);
                          if ( v7 >= 0 )
                          {
                            v7 = sub_180056860((char *)v20, 10LL, (const char *)L"(%d)", v19);
                            if ( v7 >= 0 )
                            {
                              v12 = -1LL;
                              do
                                ++v12;
                              while ( v20[v12] );
                              v7 = sub_18010CFD4(v14, (__int64)v20, v12);
                              if ( v7 >= 0 )
                              {
                                v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 32LL))(v15, &pv);
                                if ( v7 >= 0 )
                                {
                                  v7 = sub_180107660((__int64)v14, (__int64)pv);
                                  CoTaskMemFree(pv);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_51;
    }
LABEL_53:
    v5 = sub_180025E54(v14, a3);
    sub_1800B14A0((__int64)v14);
  }
  return (unsigned int)v5;
}
