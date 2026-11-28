/*
 * XREFs of sub_180502BE0 @ 0x180502BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF7EC @ 0x1802AF7EC (sub_1802AF7EC.c)
 *     sub_1805033A0 @ 0x1805033A0 (sub_1805033A0.c)
 *     sub_180505318 @ 0x180505318 (sub_180505318.c)
 *     sub_18052102C @ 0x18052102C (sub_18052102C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180502BE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  const wchar_t *v9; // rcx
  signed int v10; // ebx
  void *v11; // r9
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
  {
    v8 = sub_18052102C(a2);
    sub_1802AF7EC((__int64)v9, &stru_180621790, v8, v9);
  }
  if ( *(_BYTE *)(a1 + 44) )
  {
    v10 = sub_180505318(a1, a2, a3);
    if ( v10 >= 0 )
    {
      sub_1805033A0(a1);
      if ( SetTimer(*(HWND *)(a1 + 296), 1uLL, *(_DWORD *)(a1 + 192), 0LL) )
      {
        v10 = 0;
      }
      else
      {
        v10 = sub_180036360();
        if ( v10 < 0 )
          return (unsigned int)v10;
      }
      v11 = &unk_1805FBDD8;
      if ( (*(_BYTE *)(a1 + 60) & 1) != 0 )
      {
        v13 = 0LL;
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, __int64, void *, __int64 *))(**(_QWORD **)(a1 + 104) + 24LL))(
                *(_QWORD *)(a1 + 104),
                a2,
                a4,
                a3,
                25,
                a1 + 8,
                &unk_1805FBDD8,
                &v13);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**(_QWORD **)(a1 + 48) + 24LL))(
                  *(_QWORD *)(a1 + 48),
                  v13,
                  &xmmword_18060E2E8,
                  -1LL,
                  0x10000000);
        sub_1800E2310(&v13);
      }
      if ( v10 >= 0 && (*(_BYTE *)(a1 + 60) & 2) != 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, void *))(**(_QWORD **)(a1 + 112) + 40LL))(
                *(_QWORD *)(a1 + 112),
                *(_QWORD *)(a1 + 144),
                a1 + 200,
                v11);
        if ( v10 >= 0 )
        {
          v13 = 0LL;
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, __int64, void *, __int64 *))(**(_QWORD **)(a1 + 112) + 24LL))(
                  *(_QWORD *)(a1 + 112),
                  a2,
                  a4,
                  a3,
                  25,
                  a1 + 8,
                  &unk_1805FBDD8,
                  &v13);
          if ( v10 >= 0 )
            v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**(_QWORD **)(a1 + 48) + 24LL))(
                    *(_QWORD *)(a1 + 48),
                    v13,
                    &xmmword_18060E2F8,
                    -1LL,
                    0x10000000);
          sub_1800E2310(&v13);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}
