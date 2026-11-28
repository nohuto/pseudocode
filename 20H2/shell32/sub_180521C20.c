/*
 * XREFs of sub_180521C20 @ 0x180521C20
 * Callers:
 *     sub_180523100 @ 0x180523100 (sub_180523100.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     SHELL32_815 @ 0x1801BFDD0 (SHELL32_815.c)
 *     SHELL32_814 @ 0x1801BFE60 (SHELL32_814.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 *     sub_1801C0080 @ 0x1801C0080 (sub_1801C0080.c)
 *     sub_1802CE9CC @ 0x1802CE9CC (sub_1802CE9CC.c)
 *     sub_1805221D0 @ 0x1805221D0 (sub_1805221D0.c)
 *     sub_18052277C @ 0x18052277C (sub_18052277C.c)
 *     sub_180522BD0 @ 0x180522BD0 (sub_180522BD0.c)
 */

__int64 __fastcall sub_180521C20(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        __int64 a4,
        int a5,
        void *a6,
        _QWORD *a7)
{
  _QWORD *v8; // rsi
  __int64 v10; // r15
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // r12d
  int v15; // edi
  int v16; // esi
  const PROPERTYKEY *v17; // r15
  int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // ebx
  IUnknown *ppunk; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+88h] [rbp-78h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  void *ppv; // [rsp+98h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v30; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v34; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v35[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v36; // [rsp+E0h] [rbp-20h]
  _QWORD v37[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v38; // [rsp+F8h] [rbp-8h]
  _QWORD v39[2]; // [rsp+100h] [rbp+0h] BYREF
  int v40; // [rsp+110h] [rbp+10h]
  PROPVARIANT pvar; // [rsp+118h] [rbp+18h] BYREF

  v8 = a7;
  v27 = 0LL;
  v10 = a1;
  LODWORD(ppunk) = a2;
  v11 = sub_1801BFF00(a3, (__int64)v35, 0LL, 0LL);
  if ( v11 >= 0 )
  {
    if ( (unsigned int)sub_18052277C(v35, v37) )
    {
      v11 = sub_1802CE9CC(a3, 0LL, &v34, &pvar, &pv, &v30, &v31, &v32, &v33);
      if ( v11 >= 0 )
      {
        v11 = sub_1801BE820(v13, v12, &v26);
        if ( v11 < 0 )
        {
LABEL_43:
          PropVariantClear(&pvar);
          CoTaskMemFree(pv);
          CoTaskMemFree(v30);
          sub_1800444F8(&v31);
          sub_1800444F8(&v32);
          sub_1800444F8(&v33);
          goto LABEL_47;
        }
        v14 = (int)ppunk;
        v15 = 0;
        v16 = 0;
        do
        {
          if ( v16 >= v14 )
            break;
          v17 = (const PROPERTYKEY *)(v10 + 20LL * v16);
          v18 = PSGetPropertyDescription(v17, &stru_1805F6C38, &ppv);
          if ( v18 >= 0 )
          {
            if ( (unsigned int)sub_1805221D0(ppv, v39) && v40 == v36 )
            {
              v19 = v39[0] - v35[0];
              if ( v39[0] == v35[0] )
                v19 = v39[1] - v35[1];
              if ( !v19 )
              {
                v18 = SHELL32_814(
                        (__int64)v17,
                        v34,
                        (__int64)&pvar,
                        (__int64)pv,
                        (__int64)v30,
                        v31,
                        v32,
                        v33,
                        a4,
                        (__int64)&stru_1805FABD0,
                        (__int64)&punk);
                if ( v18 >= 0 )
                {
                  ppunk = 0LL;
                  if ( a5 )
                    v18 = sub_180522BD0(punk, a4, &stru_1805FABD0, &ppunk);
                  else
                    IUnknown_Set(&ppunk, punk);
                  if ( v18 >= 0 )
                  {
                    v18 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v26 + 40LL))(v26, ppunk);
                    if ( v18 >= 0 )
                      ++v15;
                    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
                  }
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v10 = a1;
          ++v16;
        }
        while ( v18 >= 0 );
        if ( !v15 )
        {
          if ( !v38 )
          {
            v20 = v37[0];
            if ( !v37[0] )
              v20 = v37[1];
            if ( !v20 )
              goto LABEL_41;
          }
          v21 = SHELL32_814(
                  (__int64)v37,
                  v34,
                  (__int64)&pvar,
                  (__int64)pv,
                  (__int64)v30,
                  v31,
                  v32,
                  v33,
                  a4,
                  (__int64)&stru_1805FABD0,
                  (__int64)&punk);
          if ( v21 < 0 )
            goto LABEL_41;
          ppunk = 0LL;
          if ( a5 )
            v21 = sub_180522BD0(punk, a4, &stru_1805FABD0, &ppunk);
          else
            IUnknown_Set(&ppunk, punk);
          if ( v21 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v26 + 40LL))(v26, ppunk) >= 0 )
              v15 = 1;
            ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        if ( v15 == 1 )
        {
          v11 = (**(__int64 (__fastcall ***)(__int64, const IID *, void **))v26)(v26, &stru_18060E100, &ppv);
          if ( v11 >= 0 )
          {
            v11 = sub_1801C0080((__int64)ppv, (__int64)a6, &v27);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          goto LABEL_42;
        }
LABEL_41:
        v11 = SHELL32_815(1u, v26, a4, (__int64)a6, (__int64)&v27);
LABEL_42:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        v8 = a7;
        goto LABEL_43;
      }
    }
    else if ( a5 )
    {
      v11 = sub_180522BD0(a3, a4, a6, &v27);
    }
    else
    {
      (**a3)(a3, a6, &v27);
    }
  }
LABEL_47:
  *v8 = v27;
  return (unsigned int)v11;
}
