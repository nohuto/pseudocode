/*
 * XREFs of sub_180010E88 @ 0x180010E88
 * Callers:
 *     sub_18000FE24 @ 0x18000FE24 (sub_18000FE24.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180050DF0 @ 0x180050DF0 (sub_180050DF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180010E88(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64))
{
  __int64 v6; // rdx
  __int64 v7; // r8
  HRESULT v8; // ebx
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  HRESULT v11; // eax
  __int128 *v12; // rsi
  __int64 v13; // rbp
  __int128 v14; // xmm0
  __int64 v15; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-50h] BYREF
  __int128 v19; // [rsp+50h] [rbp-38h] BYREF
  int v20; // [rsp+60h] [rbp-28h]

  *(IID *)(a1 + 24) = stru_180602260;
  *(_QWORD *)(a1 + 88) = GetTickCount64();
  punk = 0LL;
  sub_18001DEC0(&punk);
  v8 = sub_180050DF0(a2, v6, v7, &punk);
  if ( v8 >= 0 )
  {
    v8 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 40));
    if ( v8 >= 0 )
    {
      v9 = (_QWORD *)(a1 + 16);
      v10 = *(_QWORD *)(a1 + 16);
      if ( a3 )
      {
        if ( v10 )
        {
          *v9 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v11 = (**a3)(a3, &stru_1805F8C98, a1 + 16);
      }
      else
      {
        if ( v10 )
        {
          *v9 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v11 = PSCreateMemoryPropertyStore(&stru_1805F8C98, (void **)(a1 + 16));
      }
      v8 = v11;
      if ( v11 >= 0 )
      {
        pvar.vt = 0;
        v12 = &xmmword_1806D77F0;
        v13 = 6LL;
        do
        {
          v14 = *v12;
          v15 = *(_QWORD *)(a1 + 16);
          v20 = *((_DWORD *)v12 + 4);
          v19 = v14;
          (*(void (__fastcall **)(__int64, __int128 *, PROPVARIANT *, __int64))(*(_QWORD *)v15 + 88LL))(
            v15,
            &v19,
            &pvar,
            2LL);
          v12 = (__int128 *)((char *)v12 + 20);
          --v13;
        }
        while ( v13 );
        PropVariantClear(&pvar);
      }
    }
  }
  sub_18001DEC0(&punk);
  return (unsigned int)v8;
}
