/*
 * XREFs of sub_1800A2E78 @ 0x1800A2E78
 * Callers:
 *     sub_1800A26C0 @ 0x1800A26C0 (sub_1800A26C0.c)
 *     sub_1800A2D5C @ 0x1800A2D5C (sub_1800A2D5C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180050844 @ 0x180050844 (sub_180050844.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_180053E00 @ 0x180053E00 (sub_180053E00.c)
 *     sub_1800A01C8 @ 0x1800A01C8 (sub_1800A01C8.c)
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_1800A36B8 @ 0x1800A36B8 (sub_1800A36B8.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180278CF4 @ 0x180278CF4 (sub_180278CF4.c)
 *     sub_18027D934 @ 0x18027D934 (sub_18027D934.c)
 *     sub_18027DABC @ 0x18027DABC (sub_18027DABC.c)
 *     sub_18027E158 @ 0x18027E158 (sub_18027E158.c)
 *     sub_1802803E0 @ 0x1802803E0 (sub_1802803E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800A2E78(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, const IID *, __int64 **),
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v8; // r14
  int v9; // edi
  _QWORD *v10; // rsi
  _QWORD *v11; // r13
  int (__fastcall ***v12)(_QWORD, const IID *, __int64 **); // rcx
  int (__fastcall ***v13)(_QWORD, const IID *, __int64 **); // rdx
  int (__fastcall ***v14)(_QWORD, const IID *, __int64 **); // rbx
  ITEMIDLIST *v15; // r15
  __int64 v16; // r14
  int (__fastcall ***v17)(_QWORD, const IID *, __int64 **); // rbx
  _QWORD *v18; // rbx
  int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v24; // rax
  LPITEMIDLIST v25; // rax
  __int64 v26; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v27; // [rsp+38h] [rbp-38h]
  int (__fastcall ***v28)(_QWORD, const IID *, __int64 **); // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v31; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v8 = a1;
  v26 = a1;
  v9 = -2147024882;
  v10 = (_QWORD *)sub_1801119B0(16LL, &unk_1806D9678);
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( !v10 )
    return (unsigned int)v9;
  v11 = v10 + 1;
  v12 = (int (__fastcall ***)(_QWORD, const IID *, __int64 **))v10[1];
  if ( v12 != a2 )
  {
    v13 = (int (__fastcall ***)(_QWORD, const IID *, __int64 **))v10[1];
    if ( a2 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 **), int (__fastcall ***)(_QWORD, const IID *, __int64 **)))(*a2)[1])(
        a2,
        v13);
      v13 = (int (__fastcall ***)(_QWORD, const IID *, __int64 **))*v11;
    }
    *v11 = a2;
    v12 = a2;
    if ( v13 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 **)))(*v13)[2])(v13);
      v12 = (int (__fastcall ***)(_QWORD, const IID *, __int64 **))*v11;
    }
  }
  v9 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 **), __int64, __int64, _QWORD))(*v12)[3])(
         v12,
         v8,
         a3,
         a4);
  if ( v9 >= 0 )
  {
    v31 = 0LL;
    if ( a5 != -1 )
    {
      if ( (int)sub_18027D934(v10 + 1, &v31) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 88LL))(v31, a5);
        sub_18027DABC(&a5);
      }
      else
      {
        sub_1801E13B8(retaddr, 3272LL, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp");
      }
    }
    *v10 = *(_QWORD *)(v8 + 64);
    *(_QWORD *)(v8 + 64) = v10;
    v14 = (int (__fastcall ***)(_QWORD, const IID *, __int64 **))*v11;
    v15 = 0LL;
    pv = 0LL;
    v9 = -2147467262;
    if ( v14 )
    {
      v9 = sub_180050844(v14, (LPITEMIDLIST *)&pv);
      if ( v9 < 0 )
      {
        v9 = sub_1800C8618(v14, &unk_1805F4658, &v29);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v29 + 40LL))(v29, &pv);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
      }
      v15 = (ITEMIDLIST *)pv;
    }
    if ( v9 < 0 )
      goto LABEL_55;
    v16 = *(_QWORD *)(v8 + 48);
    v17 = (int (__fastcall ***)(_QWORD, const IID *, __int64 **))*v11;
    v28 = (int (__fastcall ***)(_QWORD, const IID *, __int64 **))*v11;
    v9 = -2147418113;
    if ( !v15 || !v15->mkid.cb )
    {
      v29 = v16;
      goto LABEL_21;
    }
    v29 = 0LL;
    v18 = sub_180053E00(v16, &v15->mkid.cb);
    if ( v18 )
      goto LABEL_18;
    v19 = sub_1800A36B8(v16);
    if ( v19 < 0 )
      goto LABEL_25;
    v24 = sub_1801119B0(64LL, &unk_1806D9678);
    v18 = (_QWORD *)v24;
    if ( v24 )
    {
      *(_QWORD *)v24 = 0LL;
      *(_OWORD *)(v24 + 8) = 0LL;
      *(_OWORD *)(v24 + 24) = 0LL;
      *(_OWORD *)(v24 + 40) = 0LL;
      *(_QWORD *)(v24 + 56) = 0LL;
    }
    else
    {
      v18 = 0LL;
    }
    if ( v18 )
    {
      v25 = ILCloneFirst(v15);
      v18[2] = v25;
      v18[4] = v16;
      if ( v25 )
      {
        *v18 = *(_QWORD *)(v16 + 32);
        *(_QWORD *)(v16 + 32) = v18;
        goto LABEL_39;
      }
      sub_180278CF4(v18);
      v18 = 0LL;
    }
    v19 = -2147024882;
LABEL_39:
    if ( !v18 )
    {
LABEL_19:
      if ( v19 >= 0 )
      {
        v16 = v29;
        v17 = v28;
LABEL_21:
        v20 = sub_1801119B0(24LL, &unk_1806D9678);
        v21 = v20;
        if ( v20 )
        {
          *(_QWORD *)v20 = 0LL;
          *(_OWORD *)(v20 + 8) = 0LL;
        }
        else
        {
          v21 = 0LL;
        }
        if ( v21 )
        {
          *(_DWORD *)(v21 + 8) = 11;
          *(_QWORD *)(v21 + 16) = v17;
          *(_QWORD *)v21 = *(_QWORD *)(v16 + 40);
          *(_QWORD *)(v16 + 40) = v21;
          v9 = 0;
        }
        else
        {
          v9 = -2147467259;
        }
      }
LABEL_25:
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v11 + 72LL))(*v11, &v29);
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v11 + 80LL))(*v11, (unsigned int)(v29 + 1));
        v10 = 0LL;
      }
      CoTaskMemFree(pv);
      if ( v9 >= 0 )
      {
LABEL_28:
        v22 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        goto LABEL_30;
      }
      v8 = v26;
LABEL_55:
      v26 = v8 + 64;
      v27 = 0LL;
      while ( (unsigned int)sub_1802803E0(&v26) )
      {
        if ( v27 == v10 )
        {
          sub_1800A01C8((__int64)&v26);
          goto LABEL_28;
        }
      }
      goto LABEL_28;
    }
LABEL_18:
    ++*((_DWORD *)v18 + 2);
    v19 = sub_180053B70((__int64)(v18 + 1), 1, (unsigned __int16 *)((char *)&v15->mkid.cb + v15->mkid.cb), &v29, 0LL);
    goto LABEL_19;
  }
LABEL_30:
  if ( v10 )
  {
    sub_18001D3AC(v10 + 1);
    sub_18027E158(v10);
  }
  return (unsigned int)v9;
}
