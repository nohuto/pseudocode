/*
 * XREFs of sub_180217EB0 @ 0x180217EB0
 * Callers:
 *     sub_1802182C0 @ 0x1802182C0 (sub_1802182C0.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180215620 @ 0x180215620 (sub_180215620.c)
 *     sub_1802197C4 @ 0x1802197C4 (sub_1802197C4.c)
 *     sub_18021CEDC @ 0x18021CEDC (sub_18021CEDC.c)
 */

__int64 __fastcall sub_180217EB0(
        __int64 a1,
        PROPVARIANT *a2,
        const PROPERTYKEY *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        _DWORD *a7,
        _DWORD *a8)
{
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int16 v16; // r9
  __int64 ulVal; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  LONG v21; // esi
  __int64 v22; // rcx
  LONG v23; // r15d
  unsigned int i; // esi
  int v25; // eax
  __int64 v26; // r8
  void *ppv; // [rsp+58h] [rbp-51h] BYREF
  LONG v30; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v31; // [rsp+64h] [rbp-45h] BYREF
  _BYTE v32[8]; // [rsp+68h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-39h] BYREF
  PROPVARIANT v34; // [rsp+88h] [rbp-21h] BYREF

  v11 = 0;
  if ( (unsigned int)sub_18007C2F8((__int64)a3, (__int64)&dword_18064FA48)
    || (unsigned int)sub_18007C2F8(v12, (__int64)&unk_1806026D8)
    || (unsigned int)sub_18007C2F8(v14, (__int64)&xmmword_180602750) )
  {
    v21 = 2;
    v30 = 2;
    if ( *(_DWORD *)(a1 + 68) == v13 )
    {
      v11 = sub_18021CEDC(a5, L"FTSearched", 2LL);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v11 = sub_18021CEDC(a5, L"ES", 0LL);
    }
    else
    {
      sub_1802197C4(a5, L"FTSearched", &v30);
      v21 = v30;
    }
    if ( v11 >= 0 && v21 != 1 )
    {
      v22 = *(_QWORD *)(a1 + 8);
      v23 = 0;
      v30 = 0;
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v31);
      for ( i = 0; v11 >= 0 && i < v31 && !v23; ++i )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(**(_QWORD **)(a1 + 8) + 32LL))(
                *(_QWORD *)(a1 + 8),
                i,
                &pvar);
        if ( v11 >= 0 && PSGetPropertyDescription((const PROPERTYKEY *const)&pvar, &stru_180628860, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 192LL))(ppv, v32) >= 0 && (v32[0] & 1) != 0 )
          {
            v11 = PROPSYS_423(*(_QWORD *)(a1 + 8), &pvar, &v34);
            if ( v11 >= 0 )
            {
              v25 = sub_180215620(a1, a2, &v34, (const PROPERTYKEY *)&pvar, a4, a5, 0, &v30, 0LL);
              v23 = v30;
              v11 = v25;
              if ( v25 < 0 )
              {
                if ( v25 != -2147024882 )
                  v11 = 0;
              }
              else if ( v30 )
              {
                v26 = (unsigned int)(a6 != 0) + 1;
                *a7 = v26;
                sub_18021CEDC(a5, L"ES", v26);
              }
              PropVariantClear(&v34);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      sub_18021CEDC(a5, L"FTSearched", 1LL);
    }
  }
  else
  {
    if ( !(unsigned int)sub_18007C2F8(v15, (__int64)&xmmword_180607BE0)
      || a2->vt != v16 + 19
      || (ulVal = a2->ulVal, !(_DWORD)ulVal)
      || (v18 = *(_QWORD *)(a1 + 40)) == 0 )
    {
      v11 = PROPSYS_423(*(_QWORD *)(a1 + 8), a3, &pvar);
      if ( v11 < 0 )
        return (unsigned int)v11;
      if ( !pvar.vt )
      {
        *a7 = 0;
        v20 = sub_18021CEDC(a5, L"ES", 0LL);
        if ( !*(_DWORD *)(a1 + 68) && v20 >= 0 )
        {
          v11 = sub_18021CEDC(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
          if ( v11 >= 0 )
          {
            v11 = sub_1800FC7B4((__int64 *)(a1 + 80), a5);
            if ( v11 >= 0 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
              *(_DWORD *)(a1 + 64) = 1;
            }
          }
        }
        goto LABEL_11;
      }
LABEL_10:
      v11 = sub_180215620(a1, a2, &pvar, a3, a4, a5, a6, &v30, a8);
      v19 = 2 - (unsigned int)(v30 != 0);
      *a7 = v19;
      sub_18021CEDC(a5, L"ES", v19);
LABEL_11:
      PropVariantClear(&pvar);
      return (unsigned int)v11;
    }
    memset(&pvar, 0, sizeof(pvar));
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, LONG *))(*(_QWORD *)v18 + 48LL))(v18, ulVal, &v30);
    if ( v11 >= 0 )
    {
      pvar.vt = 19;
      pvar.lVal = v30;
      goto LABEL_10;
    }
  }
  return (unsigned int)v11;
}
