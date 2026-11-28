/*
 * XREFs of ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18048BFA0
 * Callers:
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x18048C9C0 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18009C54C (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     VariantToIDList @ 0x1804BDC0C (VariantToIDList.c)
 */

__int64 __fastcall GetUIObjectFromVariant(struct tagVARIANT *a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v5; // ebx
  int v8; // esi
  VARTYPE vt; // ax
  LONGLONG llVal; // rax
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 **); // rcx
  LPVOID *v12; // r14
  int v13; // edi
  int v14; // r15d
  int v15; // r12d
  __int64 v16; // rax
  __int64 *v17; // r8
  int v18; // ecx
  _BYTE v20[24]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v21; // [rsp+58h] [rbp-41h]
  __int128 v22; // [rsp+60h] [rbp-39h] BYREF
  __int64 v23; // [rsp+70h] [rbp-29h]
  HLOCAL hMem; // [rsp+80h] [rbp-19h] BYREF
  __int64 v25; // [rsp+88h] [rbp-11h] BYREF
  __int64 *v26; // [rsp+90h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-1h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+7h] BYREF
  int v29; // [rsp+A8h] [rbp+Fh] BYREF

  v21 = a2;
  v5 = 0;
  *a4 = 0LL;
  v8 = VariantToIDList(a1, &pv);
  if ( v8 < 0 )
  {
    vt = a1->vt;
    if ( a1->vt == 16396 )
    {
      llVal = a1->llVal;
      if ( !llVal )
        return (unsigned int)v8;
      *(_OWORD *)&a1->vt = *(_OWORD *)llVal;
      a1->pRecInfo = *(IRecordInfo **)(llVal + 16);
      vt = a1->vt;
    }
    if ( vt == 9 )
    {
      v11 = (int (__fastcall ***)(_QWORD, GUID *, __int64 **))a1->llVal;
      if ( v11 )
      {
        if ( (**v11)(v11, &GUID_744129e0_cbe5_11ce_8350_444553540000, &v26) >= 0 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64 *, int *))(*v26 + 56))(v26, &v29) && v29 )
          {
            hMem = 0LL;
            if ( is_mul_ok(v29, 8uLL) )
            {
              v8 = CTLocalAllocPolicy::Alloc((void *)v29, 64, 8LL * v29, &hMem);
              if ( v8 >= 0 )
              {
                v12 = (LPVOID *)hMem;
                v13 = 0;
                *(_WORD *)v20 = 3;
                memset(&v20[2], 0, 22);
                *(_DWORD *)&v20[8] = 0;
                v25 = 0LL;
                if ( v29 > 0 )
                {
                  v14 = 0;
                  v15 = 0;
                  do
                  {
                    v22 = *(_OWORD *)v20;
                    v16 = *v26;
                    v23 = *(_QWORD *)&v20[16];
                    if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v16 + 80))(v26, &v22, &v28) >= 0
                      && v28 )
                    {
                      if ( (**(int (__fastcall ***)(__int64, GUID *, HLOCAL *))v28)(
                             v28,
                             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                             &hMem) >= 0 )
                      {
                        v17 = &v25;
                        if ( v14 )
                          v17 = 0LL;
                        (*(void (__fastcall **)(HLOCAL, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)hMem + 32LL))(
                          hMem,
                          0LL,
                          v17,
                          &v12[v15]);
                        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                    }
                    v18 = v29;
                    *(_DWORD *)&v20[8] = ++v13;
                    v14 = v13;
                    v15 = v13;
                  }
                  while ( v13 < v29 );
                  if ( v25 )
                  {
                    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *, GUID *, _QWORD, void **))(*(_QWORD *)v25 + 80LL))(
                           v25,
                           v21,
                           (unsigned int)v29,
                           v12,
                           &GUID_0000010e_0000_0000_c000_000000000046,
                           0LL,
                           a4);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                    v18 = v29;
                  }
                  if ( v18 > 0 )
                  {
                    do
                      CoTaskMemFree(v12[v5++]);
                    while ( v5 < v29 );
                  }
                }
                LocalFree(v12);
              }
            }
            else
            {
              v8 = -2147024362;
            }
          }
          (*(void (__fastcall **)(__int64 *))(*v26 + 16))(v26);
        }
      }
    }
  }
  else
  {
    v8 = SHGetUIObjectFromFullPIDL((LPCITEMIDLIST)pv, a2, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
