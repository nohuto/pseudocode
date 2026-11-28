/*
 * XREFs of sub_1801EC610 @ 0x1801EC610
 * Callers:
 *     sub_1801F6600 @ 0x1801F6600 (sub_1801F6600.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800BC300 @ 0x1800BC300 (sub_1800BC300.c)
 *     sub_1800E3610 @ 0x1800E3610 (sub_1800E3610.c)
 *     sub_18010D910 @ 0x18010D910 (sub_18010D910.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FF764 @ 0x1801FF764 (sub_1801FF764.c)
 *     sub_180201838 @ 0x180201838 (sub_180201838.c)
 */

__int64 __fastcall sub_1801EC610(__int64 a1, ITEMIDLIST *a2)
{
  int v2; // esi
  int v5; // eax
  void *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rbx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // al
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+38h] [rbp-28h] BYREF
  __int128 v18; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 752) & 0x20000) == 0 && *(_QWORD *)(a1 + 1184) && *(_QWORD *)(a1 + 1168) )
  {
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 504), &stru_18064FEA8, &stru_1806275A0, &ppvOut) < 0 )
    {
      v2 = sub_180201838(*(_QWORD *)(a1 + 672), a2);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(void *, ITEMIDLIST *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             *(_QWORD *)(a1 + 672));
      v6 = ppvOut;
      *(_DWORD *)(a1 + 984) = 1;
      LOBYTE(v2) = v5 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 )
    {
      if ( *(_QWORD *)(a1 + 496) )
      {
        v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 792);
        if ( v7 )
        {
          v8 = *(_QWORD *)(a1 + 792);
          v18 = xmmword_1805F61F0;
          ((void (__fastcall *)(__int64, __int64, _QWORD, __int128 *))(*v7)[3])(v8, 94LL, 0LL, &v18);
          if ( (int)sub_1800E3610(v7, (__int64)a2) < 0 )
            return (unsigned int)-2147467259;
          v10 = *(_QWORD *)(a1 + 792);
          v17 = xmmword_1805F61F0;
          if ( v10 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v10 + 24LL))(v10, 94LL, 0LL, &v17);
          v11 = v18 - v17;
          if ( (_QWORD)v18 == (_QWORD)v17 )
            v11 = *((_QWORD *)&v18 + 1) - *((_QWORD *)&v17 + 1);
          v2 = v11 == 0;
        }
      }
    }
  }
  v9 = -2147467259;
  if ( v2 )
  {
    sub_1800BC300(a1 - 48);
    if ( !sub_1800B6BDC((volatile __int64 *)(a1 + 672), &a2->mkid.cb) )
      return (unsigned int)-2147024882;
    sub_180071A98((__int64 *)(a1 + 680));
    v9 = SHCreateItemFromIDList(a2, &stru_1805F46A0, (void **)(a1 + 680));
    if ( v9 >= 0 )
    {
      sub_1800E3610(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1184), (__int64)a2);
      v9 = sub_1800E3610(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1168), (__int64)a2);
      if ( v9 >= 0 )
      {
        v9 = sub_1800E3610(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 912), (__int64)a2);
        if ( v9 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 496) )
          {
            v9 = sub_1801FF764(a1 - 48);
            if ( v9 < 0 )
              goto LABEL_37;
          }
          else
          {
            v12 = *(_QWORD *)(a1 + 488);
            *(_DWORD *)(a1 + 832) |= 6u;
            *(_DWORD *)(a1 + 816) = 1;
            if ( (int)SHCORE_142(v12, &v17) < 0 )
              goto LABEL_31;
            v13 = v17 - 0x465E8E54ED7BA470LL;
            if ( (_QWORD)v17 == 0x465E8E54ED7BA470LL )
              v13 = *((_QWORD *)&v17 + 1) - 0x1CE0432071995C82LL;
            if ( v13 )
LABEL_31:
              v14 = 0;
            else
              v14 = 1;
            if ( *(_DWORD *)(a1 + 1052) || !v14 && !*(_DWORD *)(a1 + 1232) )
            {
              SetTimer(*(HWND *)(a1 + 584), 5uLL, 0x32u, 0LL);
LABEL_37:
              *(_DWORD *)(a1 + 752) |= 0x1000000u;
              if ( v9 >= 0 )
                *(_DWORD *)(a1 + 824) = 0;
              return (unsigned int)v9;
            }
          }
          sub_18010D910((IUnknown *)(a1 - 48));
          sub_180089470((IUnknown *)(a1 - 48), 1, 0, 6);
          goto LABEL_37;
        }
      }
    }
  }
  return (unsigned int)v9;
}
