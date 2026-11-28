/*
 * XREFs of sub_18033C53C @ 0x18033C53C
 * Callers:
 *     sub_18033C43C @ 0x18033C43C (sub_18033C43C.c)
 * Callees:
 *     sub_18001124C @ 0x18001124C (sub_18001124C.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033C8D0 @ 0x18033C8D0 (sub_18033C8D0.c)
 *     sub_18033CFB8 @ 0x18033CFB8 (sub_18033CFB8.c)
 *     sub_18033D270 @ 0x18033D270 (sub_18033D270.c)
 */

__int64 __fastcall sub_18033C53C(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  HRESULT v5; // ebx
  int *v6; // rax
  int v7; // r14d
  void *v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, void *); // rdi
  unsigned int v10; // eax
  __int64 v12; // [rsp+40h] [rbp-29h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp-21h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-19h] BYREF
  void *ppv; // [rsp+58h] [rbp-11h] BYREF
  __int64 v16; // [rsp+60h] [rbp-9h] BYREF
  VARIANT varIn; // [rsp+70h] [rbp+7h] BYREF

  v3 = *(_DWORD *)(a3 + 16);
  *(_OWORD *)&varIn.vt = *(_OWORD *)a3;
  *((_DWORD *)&varIn.decVal + 4) = v3;
  v5 = sub_18033C8D0(a1, a2, &varIn, &psf);
  if ( v5 >= 0 )
  {
    if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, _QWORD, __int64, _QWORD, __int64 *))psf->lpVtbl[2].AddRef)(
           psf,
           0LL,
           0LL,
           32LL,
           0LL,
           &v16) )
    {
      v5 = -2147467259;
    }
    else
    {
      v6 = *(int **)(a1 + 160);
      v5 = 0;
      if ( v6 )
        v7 = *v6;
      else
        v7 = 0;
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v16 + 24LL))(
               v16,
               1LL,
               &pidl) )
        {
          break;
        }
        if ( (unsigned int)sub_18001124C(a1 + 8) )
        {
          v5 = SHBindToObject(psf, pidl, 0LL, &stru_18060E120, &ppv);
          if ( v5 >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            v5 = ((__int64 (__fastcall *)(IShellFolder *, LPCITEMIDLIST, __int64 *, VARIANT *))psf->lpVtbl[1].EnumObjects)(
                   psf,
                   pidl,
                   &qword_18064F590,
                   &varIn);
            if ( v5 >= 0 )
            {
              v5 = sub_18033D270(0LL, &unk_18060E348, &v12);
              if ( v5 >= 0 )
              {
                v8 = ppv;
                v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *))(*(_QWORD *)v12 + 24LL);
                v10 = VariantToInt32WithDefault(&varIn, 0);
                v5 = v9(v12, v10, 0LL, v8);
                if ( v5 >= 0 )
                {
                  if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 160), 0x7FFFFFFF, v12) == -1 )
                  {
                    v5 = -2147024882;
                  }
                  else
                  {
                    v5 = 0;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
                    if ( ++v7 == *(_DWORD *)(a1 + 96) && *(_QWORD *)(a1 + 152) )
                      v5 = sub_18033CFB8(a1);
                  }
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
              VariantClear(&varIn);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          v5 = -2147467259;
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      while ( v5 >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v5;
}
