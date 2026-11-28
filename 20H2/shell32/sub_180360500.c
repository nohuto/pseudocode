/*
 * XREFs of sub_180360500 @ 0x180360500
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803649B0 @ 0x1803649B0 (sub_1803649B0.c)
 *     sub_180365954 @ 0x180365954 (sub_180365954.c)
 *     sub_180365A70 @ 0x180365A70 (sub_180365A70.c)
 *     sub_1803660A0 @ 0x1803660A0 (sub_1803660A0.c)
 *     sub_18050EB50 @ 0x18050EB50 (sub_18050EB50.c)
 */

__int64 __fastcall sub_180360500(__int64 a1, IUnknown *a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  LPCITEMIDLIST *v9; // rsi
  __int64 v10; // rcx
  int v11; // r9d
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  void *v15; // rcx
  __int64 v16; // rcx
  int v17; // esi
  int v18; // eax
  int v19; // edx
  void *ppv; // [rsp+30h] [rbp-10h] BYREF

  sub_180077F88();
  IUnknown_Set((IUnknown **)(a1 + 48), a2);
  sub_1803660A0(a1);
  v9 = (LPCITEMIDLIST *)(a1 + 72);
  if ( (int)sub_18050EB50(a2, a1 + 72) >= 0 )
  {
    v12 = sub_180365954(v10, *v9);
    *(_DWORD *)(a1 + 64) = v12;
    if ( !v12 && SHBindToObject(0LL, *v9, 0LL, &stru_1805FC490, &ppv) >= 0 )
    {
      v14 = sub_180365A70(v13, a2, ppv);
      v15 = ppv;
      *(_DWORD *)(a1 + 64) = v14;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  v16 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(v16 + 160) )
  {
    if ( CoCreateInstance(&stru_180601BF0, 0LL, 1u, &stru_1805F9708, &ppv) < 0 )
      goto LABEL_17;
    v17 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 88LL),
            0LL,
            0LL);
    if ( v17 < 0 )
      goto LABEL_15;
    v18 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64))ppv)(ppv, &stru_1805F6698, a1 + 32);
LABEL_14:
    v17 = v18;
LABEL_15:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v17 >= 0 )
    {
      IUnknown_SetSite(*(IUnknown **)(a1 + 32), *(IUnknown **)(a1 + 40));
      (*(void (__fastcall **)(_QWORD, IUnknown *, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 32) + 24LL))(
        *(_QWORD *)(a1 + 32),
        a2,
        a3,
        a4,
        a5);
    }
    goto LABEL_17;
  }
  ppv = 0LL;
  v19 = 4;
  if ( !*(_DWORD *)(a1 + 64) )
    v19 = 1024;
  if ( (int)sub_1803649B0(v16, v19, v19, v11, (__int64)&ppv) >= 0
    && SHBindToObject(0LL, *((LPCITEMIDLIST *)ppv + 3), 0LL, &stru_1805F47A8, &ppv) >= 0 )
  {
    v18 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, __int64))(*(_QWORD *)ppv + 64LL))(
            ppv,
            *(_QWORD *)(a1 + 56),
            &stru_1805F6698,
            a1 + 32);
    goto LABEL_14;
  }
LABEL_17:
  *(_DWORD *)(a1 + 80) = a3;
  *(_DWORD *)(a1 + 84) = *a5;
  return 0LL;
}
