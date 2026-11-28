/*
 * XREFs of sub_180483460 @ 0x180483460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180096A04 @ 0x180096A04 (sub_180096A04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CDF40 @ 0x1802CDF40 (sub_1802CDF40.c)
 *     sub_180391288 @ 0x180391288 (sub_180391288.c)
 *     sub_18039546C @ 0x18039546C (sub_18039546C.c)
 *     sub_180445298 @ 0x180445298 (sub_180445298.c)
 *     sub_180482B1C @ 0x180482B1C (sub_180482B1C.c)
 *     sub_180483894 @ 0x180483894 (sub_180483894.c)
 *     sub_180483DE8 @ 0x180483DE8 (sub_180483DE8.c)
 */

signed int __fastcall sub_180483460(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  signed int result; // eax
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  HANDLE EventW; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+30h] [rbp-58h] BYREF
  int v21; // [rsp+38h] [rbp-50h] BYREF

  sub_18039546C(a4);
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  result = sub_180062A10(v9, v8, a4, v10, v19, (char **)(a1 + 56));
  v21 = result;
  if ( result >= 0 )
  {
    v12 = sub_180482B1C(&v20);
    v13 = *v12;
    *v12 = 0LL;
    v14 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = v13;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      sub_1802CDF40(v15);
    }
    result = *(_QWORD *)(a1 + 40) == 0LL ? 0x8007000E : 0;
    v21 = result;
    if ( *(_QWORD *)(a1 + 40) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *(_QWORD *)(a1 + 64) = EventW;
      result = EventW ? 0 : sub_180036360();
      v21 = result;
      if ( result >= 0 )
      {
        v21 = sub_180483DE8(a1, a3);
        if ( v21 >= 0 )
        {
          v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(
                  *(_QWORD *)(a1 + 40),
                  a2,
                  a4,
                  (a1 + 16) & -(__int64)(a1 != 0));
          if ( v21 >= 0 )
          {
            v17 = sub_180391288();
            SetTimer(*(HWND *)(a1 + 32), 1uLL, 1000 * v17, 0LL);
            sub_180096A04(v18, (HANDLE *)(a1 + 64), 1u, 0xFFFFFFFF, 0x1CFFu, 0);
            (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 40) + 32LL))(*(_QWORD *)(a1 + 40), &v21);
          }
          sub_180483894(a1);
        }
        sub_180445298((void **)(a1 + 64));
        return v21;
      }
    }
  }
  return result;
}
