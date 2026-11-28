/*
 * XREFs of sub_1805172D8 @ 0x1805172D8
 * Callers:
 *     sub_18024D54C @ 0x18024D54C (sub_18024D54C.c)
 * Callees:
 *     sub_180025E54 @ 0x180025E54 (sub_180025E54.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_180107660 @ 0x180107660 (sub_180107660.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 *     sub_18011D8E0 @ 0x18011D8E0 (sub_18011D8E0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051761C @ 0x18051761C (sub_18051761C.c)
 *     sub_1805176E0 @ 0x1805176E0 (sub_1805176E0.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1805172D8(const WCHAR *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  const WCHAR *v6; // rdi
  _QWORD *v7; // r12
  int v8; // ebx
  WCHAR v9; // ax
  bool v10; // sf
  _WORD *v11; // rsi
  int v12; // r14d
  unsigned int v13; // esi
  const WCHAR *v14; // rcx
  UINT v15; // eax
  OLECHAR *v16; // rcx
  UINT v17; // eax
  UINT v18; // eax
  BSTR pbstr; // [rsp+20h] [rbp-50h] BYREF
  _WORD *v21; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  void *v24[3]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v25; // [rsp+58h] [rbp-18h]
  __int64 v26; // [rsp+60h] [rbp-10h]

  v26 = -2LL;
  v6 = a1;
  v7 = a5;
  v25 = a5;
  *a5 = 0LL;
  v8 = 0;
  memset(v24, 0, sizeof(v24));
  v9 = *a1;
  if ( !*a1 )
    goto LABEL_48;
  do
  {
    v10 = v8 < 0;
    if ( v8 )
      goto LABEL_47;
    v11 = v6 + 1;
    if ( v9 != 123 )
    {
      v8 = sub_18010CFD4(v24, (__int64)v6++, 1uLL);
      goto LABEL_45;
    }
    ++v6;
    if ( *v11 )
    {
      v12 = 0;
      if ( !a2 || (v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v22), v8 < 0) )
      {
LABEL_36:
        v21 = 0LL;
        v8 = sub_1805176E0(&pszStart, &v21);
        if ( v8 >= 0 )
          v8 = sub_180107660((__int64)v24, (__int64)v21);
        sub_18011D8E0((void **)&v21);
        goto LABEL_39;
      }
      v13 = 0;
      while ( 1 )
      {
        if ( v8 < 0 || v13 >= v22 )
        {
LABEL_35:
          if ( !v12 )
            goto LABEL_36;
LABEL_39:
          if ( v8 >= 0 )
          {
            while ( *v6 )
            {
              if ( *v6 == 125 )
              {
                ++v6;
                goto LABEL_45;
              }
              ++v6;
            }
          }
          break;
        }
        pbstr = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)a2 + 48LL))(a2, v13, &pbstr);
        if ( v8 >= 0 )
        {
          v14 = pbstr;
          if ( pbstr )
          {
            v15 = SysStringLen(pbstr);
            v14 = pbstr;
          }
          else
          {
            v15 = 0;
          }
          if ( !StrCmpNCW(v14, v6, v15) )
          {
            v16 = pbstr;
            if ( pbstr )
            {
              v17 = SysStringLen(pbstr);
              v16 = pbstr;
            }
            else
            {
              v17 = 0;
            }
            if ( v6[v17] != 125 )
            {
              if ( v16 )
              {
                v18 = SysStringLen(v16);
                v16 = pbstr;
              }
              else
              {
                v18 = 0;
              }
              if ( v6[v18] != 63 )
                goto LABEL_34;
            }
            v21 = 0LL;
            v8 = sub_18051761C(a2, v16, &v21);
            if ( v8 == -2147023728 )
              v8 = 0;
            if ( v8 >= 0 && v21 && *v21 )
            {
              v23 = 0LL;
              v8 = sub_1805176E0(v21, &v23);
              if ( v8 >= 0 )
              {
                v12 = 1;
                v8 = sub_180107660((__int64)v24, v23);
              }
              sub_18011D8E0((void **)&v23);
            }
            sub_18011D8E0((void **)&v21);
          }
        }
        v16 = pbstr;
LABEL_34:
        SysFreeString(v16);
        ++v13;
        if ( v12 )
          goto LABEL_35;
      }
    }
LABEL_45:
    v9 = *v6;
  }
  while ( *v6 );
  v10 = v8 < 0;
LABEL_47:
  v7 = v25;
  if ( !v10 )
LABEL_48:
    v8 = sub_180025E54((__int64 *)v24, v7);
  sub_18003E040(v24);
  return (unsigned int)v8;
}
