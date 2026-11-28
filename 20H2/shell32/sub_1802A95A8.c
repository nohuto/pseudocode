/*
 * XREFs of sub_1802A95A8 @ 0x1802A95A8
 * Callers:
 *     sub_1802A85E0 @ 0x1802A85E0 (sub_1802A85E0.c)
 *     sub_1802A8B70 @ 0x1802A8B70 (sub_1802A8B70.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18003E3E0 @ 0x18003E3E0 (sub_18003E3E0.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020EB78 @ 0x18020EB78 (sub_18020EB78.c)
 *     sub_1802A818C @ 0x1802A818C (sub_1802A818C.c)
 *     sub_1802A9554 @ 0x1802A9554 (sub_1802A9554.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A95A8(__int64 a1, _QWORD *a2, unsigned __int8 a3, __int64 a4, _QWORD *a5)
{
  int v6; // esi
  int StreamOnHGlobal; // ebx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, HGLOBAL, void *, const IID *, __int64 (__fastcall ****)(_QWORD, __int64, _QWORD *)); // rbx
  __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  HGLOBAL v14; // rsi
  HGLOBAL hGlobal; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, __int64, _QWORD *); // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v18[104]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a3;
  *a5 = 0LL;
  StreamOnHGlobal = -2147467259;
  v9 = *a2 - 0x4EA3680C4F74D1CFLL;
  if ( *a2 == 0x4EA3680C4F74D1CFLL )
    v9 = a2[1] - 0x3CDA9267DA4B2080LL;
  if ( !v9 )
  {
    hGlobal = 0LL;
    sub_18001DEC0((__int64 *)&hGlobal);
    StreamOnHGlobal = sub_1802A818C(*(IBindCtx **)(a1 + 24), 2 * v6 + 32, (LPBC *)&hGlobal);
    if ( StreamOnHGlobal >= 0 )
    {
      v17 = 0LL;
      v10 = *(_QWORD *)(a1 + 16);
      v11 = *(__int64 (__fastcall **)(__int64, HGLOBAL, void *, const IID *, __int64 (__fastcall ****)(_QWORD, __int64, _QWORD *)))(*(_QWORD *)v10 + 24LL);
      sub_18001DEC0((__int64 *)&v17);
      StreamOnHGlobal = v11(v10, hGlobal, &unk_18064F070, &stru_1805F6110, &v17);
      if ( StreamOnHGlobal >= 0 )
        StreamOnHGlobal = (**v17)(v17, a4, a5);
      sub_18001DEC0((__int64 *)&v17);
    }
    goto LABEL_8;
  }
  if ( !a3 && *(_DWORD *)(a1 + 72) != -1 && sub_1802A9554((__int64)a2) )
  {
    StreamOnHGlobal = sub_180056860(
                        (char *)v18,
                        100LL,
                        (const char *)L"[ZoneTransfer]\nZoneId=%lu\n",
                        *(unsigned int *)(a1 + 72));
    if ( StreamOnHGlobal >= 0 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v18[v13] );
      hGlobal = 0LL;
      if ( v13 + 1 < v13 )
        return (unsigned int)-2147024362;
      StreamOnHGlobal = sub_18020EB78(v12, 0, v13 + 1, &hGlobal);
      v14 = hGlobal;
      if ( StreamOnHGlobal >= 0 )
      {
        sub_18003E3E0((char *)hGlobal, v13 + 1, v18, v13, 0LL, 0LL, 768);
        hGlobal = 0LL;
        sub_18001DEC0((__int64 *)&hGlobal);
        StreamOnHGlobal = CreateStreamOnHGlobal(v14, 1, (LPSTREAM *)&hGlobal);
        if ( StreamOnHGlobal < 0 )
          GlobalFree(v14);
        else
          StreamOnHGlobal = (**(__int64 (__fastcall ***)(HGLOBAL, __int64, _QWORD *))hGlobal)(hGlobal, a4, a5);
LABEL_8:
        sub_18001DEC0((__int64 *)&hGlobal);
      }
    }
  }
  return (unsigned int)StreamOnHGlobal;
}
