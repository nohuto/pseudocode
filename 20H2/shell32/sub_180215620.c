/*
 * XREFs of sub_180215620 @ 0x180215620
 * Callers:
 *     sub_180217EB0 @ 0x180217EB0 (sub_180217EB0.c)
 * Callees:
 *     sub_180008040 @ 0x180008040 (sub_180008040.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180210354 @ 0x180210354 (sub_180210354.c)
 *     sub_180211F90 @ 0x180211F90 (sub_180211F90.c)
 *     sub_180215C1C @ 0x180215C1C (sub_180215C1C.c)
 *     sub_1805233AC @ 0x1805233AC (sub_1805233AC.c)
 */

__int64 __fastcall sub_180215620(
        __int64 a1,
        PROPVARIANT *a2,
        const PROPVARIANT *a3,
        const PROPERTYKEY *a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        int *a8,
        _DWORD *a9)
{
  int v12; // ebx
  int v13; // r12d
  PROPVARIANT *p_pvar; // r8
  int v15; // r14d
  int v16; // esi
  _DWORD *v17; // rax
  int v19; // [rsp+80h] [rbp-61h] BYREF
  _DWORD *v20; // [rsp+88h] [rbp-59h]
  PROPVARIANT *v21; // [rsp+90h] [rbp-51h]
  const PROPERTYKEY *v22; // [rsp+98h] [rbp-49h]
  LPVOID pv; // [rsp+A0h] [rbp-41h] BYREF
  void *v24; // [rsp+A8h] [rbp-39h] BYREF
  int v25; // [rsp+B0h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+B8h] [rbp-29h] BYREF

  v21 = a2;
  v22 = a4;
  v20 = a9;
  v12 = sub_180211F90(a6, a5, &v19);
  if ( v12 >= 0 )
  {
    if ( (int)sub_1805233AC(a6, &v25) >= 0 )
      v13 = v25;
    else
      v13 = sub_180215C1C(a1);
    (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a6 + 88LL))(a6, &pv);
    if ( !PropVariantGetElementCount(a3) )
    {
      p_pvar = &pvar;
      memset(&pvar, 0, sizeof(pvar));
LABEL_9:
      v12 = sub_180210354(
              a1,
              v21,
              p_pvar,
              a4,
              a5,
              *(_DWORD *)(a1 + 24),
              *(_DWORD *)(a1 + 28),
              *(_QWORD *)(a1 + 32),
              a7,
              *(_QWORD *)(a1 + 48),
              v19,
              (const WCHAR *)pv,
              v13,
              a8,
              v20);
LABEL_25:
      CoTaskMemFree(pv);
      return (unsigned int)v12;
    }
    if ( (a3->vt & 0x3000) == 0 )
    {
      p_pvar = (PROPVARIANT *)a3;
      goto LABEL_9;
    }
    v12 = sub_180008040((__int64)a3, (__int64)a4, &stru_1805F8EE8, &v24);
    if ( v12 < 0 )
      goto LABEL_25;
    v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v24 + 96LL))(v24, &v25);
    if ( v12 < 0 )
    {
LABEL_24:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      goto LABEL_25;
    }
    v15 = 0;
    v16 = 0;
    while ( 1 )
    {
      if ( v15 || v16 >= v25 )
        goto LABEL_24;
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v24 + 88LL))(
              v24,
              (unsigned int)v16,
              &pvar);
      if ( v12 >= 0 )
        break;
LABEL_23:
      ++v16;
      if ( v12 < 0 )
        goto LABEL_24;
    }
    v17 = v20;
    if ( v16 )
      v17 = 0LL;
    v12 = sub_180210354(
            a1,
            v21,
            &pvar,
            v22,
            a5,
            *(_DWORD *)(a1 + 24),
            *(_DWORD *)(a1 + 28),
            *(_QWORD *)(a1 + 32),
            a7,
            *(_QWORD *)(a1 + 48),
            v19,
            (const WCHAR *)pv,
            v13,
            a8,
            v17);
    if ( v12 < 0 )
    {
LABEL_22:
      PropVariantClear(&pvar);
      goto LABEL_23;
    }
    if ( *a8 )
    {
      if ( a7 )
      {
LABEL_21:
        v15 = 0;
        goto LABEL_22;
      }
    }
    else if ( !a7 )
    {
      goto LABEL_21;
    }
    v15 = 1;
    goto LABEL_22;
  }
  return (unsigned int)v12;
}
