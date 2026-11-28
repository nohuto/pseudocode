/*
 * XREFs of sub_180088908 @ 0x180088908
 * Callers:
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_1800757A0 @ 0x1800757A0 (sub_1800757A0.c)
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_180076338 @ 0x180076338 (sub_180076338.c)
 *     sub_180088C64 @ 0x180088C64 (sub_180088C64.c)
 *     sub_180088CDC @ 0x180088CDC (sub_180088CDC.c)
 *     sub_180088D8C @ 0x180088D8C (sub_180088D8C.c)
 *     sub_18008B7D8 @ 0x18008B7D8 (sub_18008B7D8.c)
 *     sub_1800969AC @ 0x1800969AC (sub_1800969AC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800E3610 @ 0x1800E3610 (sub_1800E3610.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FB530 @ 0x1801FB530 (sub_1801FB530.c)
 *     sub_180201ACC @ 0x180201ACC (sub_180201ACC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180088908(IUnknown *punkSite, IUnknown *punk, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // esi
  int lpVtbl_high; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // r8d
  IUnknown *v12; // r12
  __int64 v13; // rbx
  void (__fastcall *v14)(__int64, _QWORD); // r14
  unsigned int v15; // eax
  struct IUnknownVtbl *lpVtbl; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  int v22; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+54h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  sub_180076338((__int64)punkSite);
  v7 = sub_180088D8C(punkSite);
  if ( v7 < 0 )
    goto LABEL_41;
  lpVtbl_high = HIDWORD(punkSite[158].lpVtbl);
  HIDWORD(punkSite[158].lpVtbl) = 1;
  IUnknown_SetSite(punk, punkSite);
  HIDWORD(punkSite[158].lpVtbl) = lpVtbl_high;
  v9 = ((__int64 (__fastcall *)(IUnknown *, struct IUnknownVtbl *, IUnknown *))punk->lpVtbl[4].Release)(
         punk,
         punkSite[155].lpVtbl,
         &punkSite[156]);
  v7 = v9;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180201ACC(
      v10,
      (unsigned int)&unk_180621250,
      v11,
      (_DWORD)punk,
      (char)punkSite[155].lpVtbl,
      (char)punkSite[156].lpVtbl,
      v9);
  if ( v7 < 0 )
  {
    IUnknown_SetSite(punk, 0LL);
  }
  else
  {
    v12 = punkSite + 154;
    IUnknown_Set((IUnknown **)&punkSite[154], punk);
    sub_180088CDC(punkSite);
    v21 = 0LL;
    if ( (*(__int64 (__fastcall **)(struct IUnknownVtbl *, void *, __int64 *))v12->lpVtbl->QueryInterface)(
           v12->lpVtbl,
           &unk_1805F5A60,
           &v21) >= 0 )
    {
      if ( punkSite[106].lpVtbl || punkSite[70].lpVtbl && (sub_18008B7D8(punkSite) & 0x10) == 0 )
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v21 + 24LL))(
          v21,
          (unsigned __int64)&punkSite[42] & -(__int64)(punkSite != 0LL));
      if ( (sub_18006C028((__int64)punkSite[163].lpVtbl) & 0x80000) != 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 120LL))(v21, 1LL);
      v13 = v21;
      v14 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 128LL);
      if ( ((__int64)punkSite[100].lpVtbl & 0x2000000) != 0 )
        v15 = sub_1801FB530(punkSite);
      else
        v15 = sub_180088C64(punkSite);
      v14(v13, v15);
    }
    if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0
      && (int)sub_180063AE0(v12->lpVtbl, (__int64)&unk_1805FD518, (__int64)&unk_1805FD528, &v20) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 176LL))(v20, 1LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( (*((int (__fastcall **)(struct IUnknownVtbl *, __int64, int *))punkSite[120].lpVtbl->QueryInterface + 3))(
           punkSite[120].lpVtbl,
           1LL,
           &v22) >= 0
      && v22 )
    {
      sub_1800E3610(v12->lpVtbl, punkSite[90].lpVtbl);
    }
    if ( !(unsigned int)sub_1800757A0() )
    {
      punkSite[112].lpVtbl = (struct IUnknownVtbl *)a5;
      lpVtbl = punkSite[152].lpVtbl;
      if ( lpVtbl )
        v7 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *))lpVtbl->QueryInterface + 12))(
               lpVtbl,
               v12->lpVtbl);
      else
        v7 = -2147467259;
      if ( v7 >= 0 )
      {
        if ( LOBYTE(punkSite[162].lpVtbl) )
        {
          LOBYTE(punkSite[162].lpVtbl) = 0;
          sub_1800760F0((__int64)punkSite, 200, 0LL);
        }
        if ( a5 )
        {
          v18 = -1;
          ppvOut = 0LL;
          if ( IUnknown_QueryService((IUnknown *)punkSite[18].lpVtbl, &CLSID_IBrowserSettings, &stru_1805F65A0, &ppvOut) < 0
            || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v23) < 0
            || (v18 = v23) != 0 )
          {
            sub_1800969AC(v19, *(_QWORD *)(a5 + 8), v18);
            v7 = *(_DWORD *)(a5 + 16);
          }
          sub_1800E2310(&ppvOut);
        }
      }
      punkSite[112].lpVtbl = 0LL;
    }
    sub_1800E2310(&v21);
  }
  if ( v7 < 0 )
LABEL_41:
    sub_180076338((__int64)punkSite);
  return (unsigned int)v7;
}
