/*
 * XREFs of sub_1802F90D0 @ 0x1802F90D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C06C @ 0x18008C06C (sub_18008C06C.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800E37B4 @ 0x1800E37B4 (sub_1800E37B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F7AE0 @ 0x1802F7AE0 (sub_1802F7AE0.c)
 *     sub_1802F8120 @ 0x1802F8120 (sub_1802F8120.c)
 *     sub_1802F9C44 @ 0x1802F9C44 (sub_1802F9C44.c)
 *     sub_1802FA0D4 @ 0x1802FA0D4 (sub_1802FA0D4.c)
 *     sub_1802FA158 @ 0x1802FA158 (sub_1802FA158.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802F90D0(__int64 a1, __int64 a2, void *a3, __int64 a4, int a5, const ITEMIDLIST **a6, int *a7)
{
  __int64 v8; // rsi
  int v9; // ebx
  _WORD *v10; // r12
  unsigned int v11; // r14d
  signed int v12; // r13d
  int *v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(__int64, OLECHAR *, __int64 *); // rdi
  OLECHAR *v18; // rbx
  int v19; // edi
  __int64 (__fastcall *v20)(_WORD *, OLECHAR *, VARIANT *); // rdi
  OLECHAR *v21; // rbx
  LPVOID v22; // rdi
  _WORD *v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  OLECHAR *v31; // [rsp+80h] [rbp-80h] BYREF
  VARIANT varIn; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszBuf[128]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszStr2[264]; // [rsp+1A0h] [rbp+A0h] BYREF

  v28 = a3;
  v8 = a1;
  *a6 = 0LL;
  v9 = sub_1802FA158(a1 - 40);
  if ( v9 >= 0 )
  {
    v9 = sub_1802F9C44(a4, &pv, &v27);
    if ( v9 >= 0 )
    {
      v10 = pv;
      v26 = pv;
      v11 = -1;
      memset(pszStr2, 0, 0x208uLL);
      if ( pv && *(_WORD *)pv )
      {
        v9 = sub_1800E37B4((__int64 *)&v26, pszStr2, 260LL, 1);
        v10 = v26;
      }
      else if ( v27 )
      {
        v11 = -2;
      }
      if ( v9 >= 0 )
      {
        v12 = 0;
        while ( v11 == -1 )
        {
          v13 = *(int **)(v8 + 56);
          if ( v13 )
            v14 = *v13;
          else
            v14 = 0;
          if ( v12 >= v14 )
            goto LABEL_26;
          v15 = sub_1800A7B40(v13, v12);
          v16 = *(_QWORD *)v15;
          v17 = *(__int64 (__fastcall **)(__int64, OLECHAR *, __int64 *))(**(_QWORD **)v15 + 296LL);
          v18 = SysAllocString(L"properties");
          v31 = v18;
          v19 = v17(v16, v18, &v29);
          SysFreeString(v18);
          if ( !v19 )
          {
            v19 = (**(__int64 (__fastcall ***)(__int64, void *, LPVOID *))v29)(v29, &unk_1806336C8, (LPVOID *)&v26);
            if ( v19 >= 0 )
            {
              memset(&varIn, 0, sizeof(varIn));
              v20 = *(__int64 (__fastcall **)(_WORD *, OLECHAR *, VARIANT *))(*(_QWORD *)v26 + 352LL);
              v21 = SysAllocString(L"canonicalname");
              v31 = v21;
              v19 = v20(v26, v21, &varIn);
              SysFreeString(v21);
              if ( !v19 )
              {
                if ( VariantToString(&varIn, pszBuf, 0x80u) >= 0 && !StrCmpICW(pszBuf, pszStr2) )
                  v11 = v12;
                VariantClear(&varIn);
              }
              (*(void (__fastcall **)(_WORD *))(*(_QWORD *)v26 + 16LL))(v26);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          ++v12;
          v8 = a1;
          if ( v19 < 0 )
          {
            if ( v11 == -1 )
            {
LABEL_26:
              v9 = -2147024894;
              goto LABEL_28;
            }
            break;
          }
        }
        v9 = sub_1802FA0D4(v8 - 40, v11, v27, a6);
LABEL_28:
        if ( v9 >= 0 )
        {
          if ( v10 && *v10 )
          {
            v22 = v28;
            v9 = sub_1802F7AE0(v8, *a6, (__int64)v28, (__int64)&stru_1805F47A8, &v27);
            if ( v9 < 0 )
              goto LABEL_35;
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID, _WORD *, _QWORD, LPVOID *, int *))(*(_QWORD *)v27 + 24LL))(
                   v27,
                   a2,
                   v22,
                   v10,
                   0LL,
                   &v28,
                   a7);
            if ( v9 >= 0 )
              v9 = sub_18008C06C((LPVOID)*a6, v28, a6);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
            if ( v9 < 0 )
LABEL_35:
              sub_1800B6BDC((volatile __int64 *)a6, 0LL);
          }
          else if ( a7 && *a7 && *a6 )
          {
            sub_1802F8120(v8, 1LL, (__int64)&v31, a7);
          }
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v9;
}
