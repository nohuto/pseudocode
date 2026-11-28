/*
 * XREFs of sub_1803A13D8 @ 0x1803A13D8
 * Callers:
 *     sub_1803A182C @ 0x1803A182C (sub_1803A182C.c)
 *     sub_1803A198C @ 0x1803A198C (sub_1803A198C.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A10FC @ 0x1803A10FC (sub_1803A10FC.c)
 *     sub_1803A182C @ 0x1803A182C (sub_1803A182C.c)
 *     sub_1803A26B0 @ 0x1803A26B0 (sub_1803A26B0.c)
 *     sub_1803A277C @ 0x1803A277C (sub_1803A277C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803A13D8(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        const ITEMIDLIST *a6,
        __int64 (__fastcall ***a7)(_QWORD, const IID *, __int64 *),
        IShellFolder *psfParent,
        const ITEMIDLIST *a9,
        int *a10,
        PROPVARIANT *a11)
{
  int v12; // ebx
  int v13; // r15d
  __int64 v14; // rax
  int i; // ebx
  __int64 v16; // rax
  __int64 v20; // [rsp+78h] [rbp-59h] BYREF
  int v21; // [rsp+80h] [rbp-51h] BYREF
  __int64 v22; // [rsp+88h] [rbp-49h] BYREF
  __int64 v23; // [rsp+90h] [rbp-41h] BYREF
  __int128 v24; // [rsp+98h] [rbp-39h] BYREF
  BYTE *v25; // [rsp+A8h] [rbp-29h]
  PROPVARIANT v26; // [rsp+B0h] [rbp-21h] BYREF

  v22 = a4;
  *(_OWORD *)&a11->vt = 0LL;
  a11->bstrblobVal.pData = 0LL;
  v12 = sub_1803A26B0(a1, a2, a3, (unsigned int)&v21, (__int64)a11);
  v13 = v21;
  if ( (v12 < 0 || v21) && psfParent && a9 )
  {
    if ( *(_DWORD *)(a2 + 16) != 10 )
      goto LABEL_9;
    v14 = *(_QWORD *)a2 - 0x101A47EFB725F130LL;
    if ( *(_QWORD *)a2 == 0x101A47EFB725F130LL )
      v14 = *(_QWORD *)(a2 + 8) + 0x531461739FFD0E5BLL;
    if ( v14 )
    {
LABEL_9:
      if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, _QWORD, const IID *, __int64 *))psfParent->lpVtbl->BindToObject)(
             psfParent,
             a9,
             0LL,
             &stru_1805F8C98,
             &v20) >= 0 )
      {
        if ( (int)sub_1803A26B0(v20, a2, a3, 0, (__int64)&v24) >= 0 )
        {
          v12 = 0;
          v13 = 0;
          (*(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v24);
          PropVariantClear(a11);
          *(_OWORD *)&a11->vt = v24;
          a11->bstrblobVal.pData = v25;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
  }
  if ( a10 )
    *a10 = v13;
  if ( v12 < 0 && a3 != 1 )
  {
    v21 = 0;
    v23 = 0LL;
    if ( !v22
      || !psfParent
      || !a5
      || !a6
      || (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64, const ITEMIDLIST *, IShellFolder *, __int64 *))(*(_QWORD *)v22 + 48LL))(
           v22,
           a2,
           0LL,
           a5,
           a6,
           psfParent,
           &v23) < 0
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 24LL))(v23, &v21) < 0
      || v21 <= 1 )
    {
      v12 = sub_1803A10FC(a2, a5, a6, (__int64)a7, psfParent, a9, (__int64)a11);
      (*(void (__fastcall **)(__int64, __int64, PROPVARIANT *, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, a2, a11, 0LL);
      goto LABEL_43;
    }
    v22 = 0LL;
    if ( a7 )
    {
      v12 = (**a7)(a7, &stru_1805F4710, &v22);
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, IShellFolder *, _QWORD, const IID *, __int64 *))(*(_QWORD *)a5 + 64LL))(
              a5,
              a6,
              psfParent,
              0LL,
              &stru_1805F4700,
              &v20);
      if ( v12 < 0 )
      {
LABEL_41:
        sub_1800E2310(&v22);
LABEL_43:
        sub_1800E2310(&v23);
        return (unsigned int)v12;
      }
      v12 = sub_1803A277C(v20, v23, &v22);
      if ( v12 < 0 )
        v12 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v20 + 64LL))(
                v20,
                32LL,
                &stru_1805F4710,
                &v22);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( v12 >= 0 )
    {
      for ( i = 0; i < v21; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v23 + 32LL))(v23, (unsigned int)i, &v24) >= 0 )
        {
          if ( *(_DWORD *)(a2 + 16) != (_DWORD)v25 )
            goto LABEL_37;
          v16 = *(_QWORD *)a2 - v24;
          if ( *(_QWORD *)a2 == (_QWORD)v24 )
            v16 = *(_QWORD *)(a2 + 8) - *((_QWORD *)&v24 + 1);
          if ( v16 )
          {
LABEL_37:
            if ( (int)sub_1803A182C(
                        a1,
                        (unsigned int)&v24,
                        a3,
                        a5,
                        (__int64)a6,
                        v22,
                        (__int64)psfParent,
                        (__int64)a9,
                        0,
                        (__int64)&v26) >= 0 )
              PropVariantClear(&v26);
          }
        }
      }
      v12 = sub_1803A182C(a1, a2, a3, a5, (__int64)a6, v22, (__int64)psfParent, (__int64)a9, 0, (__int64)a11);
    }
    goto LABEL_41;
  }
  return (unsigned int)v12;
}
