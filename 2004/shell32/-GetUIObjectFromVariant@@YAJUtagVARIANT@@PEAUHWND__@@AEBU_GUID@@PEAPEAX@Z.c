/*
 * XREFs of ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18052D3F8
 * Callers:
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x18052E038 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18009D7E0 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     VariantToIDList @ 0x180565660 (VariantToIDList.c)
 */

__int64 __fastcall GetUIObjectFromVariant(struct tagVARIANT *a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v5; // ebx
  int v8; // esi
  VARTYPE vt; // ax
  LONGLONG llVal; // rax
  IRecordInfo *v11; // xmm1_8
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 **); // rcx
  LPVOID *v13; // r14
  int v14; // edi
  int v15; // r15d
  int v16; // r12d
  __int64 v17; // rax
  __int64 *v18; // r8
  int v19; // ecx
  _BYTE v21[24]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v22; // [rsp+58h] [rbp-41h]
  __int128 v23; // [rsp+60h] [rbp-39h] BYREF
  __int64 v24; // [rsp+70h] [rbp-29h]
  HLOCAL hMem; // [rsp+80h] [rbp-19h] BYREF
  __int64 v26; // [rsp+88h] [rbp-11h] BYREF
  __int64 *v27; // [rsp+90h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-1h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+7h] BYREF
  int v30; // [rsp+A8h] [rbp+Fh] BYREF

  v22 = a2;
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
      v11 = *(IRecordInfo **)(llVal + 16);
      *(_OWORD *)&a1->vt = *(_OWORD *)llVal;
      a1->pRecInfo = v11;
      vt = a1->vt;
    }
    if ( vt == 9 )
    {
      v12 = (int (__fastcall ***)(_QWORD, GUID *, __int64 **))a1->llVal;
      if ( v12 )
      {
        if ( (**v12)(v12, &GUID_744129e0_cbe5_11ce_8350_444553540000, &v27) >= 0 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64 *, int *))(*v27 + 56))(v27, &v30) && v30 )
          {
            hMem = 0LL;
            if ( is_mul_ok(v30, 8uLL) )
            {
              v8 = CTLocalAllocPolicy::Alloc((void *)v30, 64, 8LL * v30, &hMem);
              if ( v8 >= 0 )
              {
                v13 = (LPVOID *)hMem;
                *(_WORD *)v21 = 3;
                v14 = 0;
                v26 = 0LL;
                memset(&v21[2], 0, 22);
                *(_DWORD *)&v21[8] = 0;
                if ( v30 > 0 )
                {
                  v15 = 0;
                  v16 = 0;
                  do
                  {
                    v23 = *(_OWORD *)v21;
                    v17 = *v27;
                    v24 = *(_QWORD *)&v21[16];
                    if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v17 + 80))(v27, &v23, &v29) >= 0
                      && v29 )
                    {
                      if ( (**(int (__fastcall ***)(__int64, GUID *, HLOCAL *))v29)(
                             v29,
                             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                             &hMem) >= 0 )
                      {
                        v18 = &v26;
                        if ( v16 )
                          v18 = 0LL;
                        (*(void (__fastcall **)(HLOCAL, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)hMem + 32LL))(
                          hMem,
                          0LL,
                          v18,
                          &v13[v15]);
                        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                    }
                    v19 = v30;
                    *(_DWORD *)&v21[8] = ++v14;
                    v15 = v14;
                    v16 = v14;
                  }
                  while ( v14 < v30 );
                  if ( v26 )
                  {
                    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *, GUID *, _QWORD, void **))(*(_QWORD *)v26 + 80LL))(
                           v26,
                           v22,
                           (unsigned int)v30,
                           v13,
                           &GUID_0000010e_0000_0000_c000_000000000046,
                           0LL,
                           a4);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                    v19 = v30;
                  }
                  if ( v19 > 0 )
                  {
                    do
                      CoTaskMemFree(v13[v5++]);
                    while ( v5 < v30 );
                  }
                }
                LocalFree(v13);
              }
            }
            else
            {
              v8 = -2147024362;
            }
          }
          (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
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
