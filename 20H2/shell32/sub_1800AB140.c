/*
 * XREFs of sub_1800AB140 @ 0x1800AB140
 * Callers:
 *     <none>
 * Callees:
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_1800AB258 @ 0x1800AB258 (sub_1800AB258.c)
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042CF0C @ 0x18042CF0C (sub_18042CF0C.c)
 *     sub_180431F18 @ 0x180431F18 (sub_180431F18.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800AB140(__int64 a1, char a2, __int64 a3)
{
  BOOL v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // r9d
  __int64 v10; // rbx
  void (__fastcall *v11)(__int64, _QWORD); // rdi
  unsigned int v12; // eax
  BOOL pfRet; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a1 + 792) )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    (*(void (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, __int64 *))(*(_QWORD *)a3 + 24LL))(
      a3,
      1LL,
      &unk_1806027E0,
      &propvarIn,
      &v14);
    PropVariantToBoolean(&propvarIn, &pfRet);
    v6 = !pfRet;
    PropVariantClear(&propvarIn);
    if ( v6 )
    {
      v7 = *(_QWORD *)(a1 + 944);
      if ( v7
        && ((unsigned int)sub_1800AD0A0(a3, v7)
         || (*(int (__fastcall **)(__int64, _QWORD, BOOL *))(*(_QWORD *)a3 + 48LL))(a3, *(_QWORD *)(a1 + 944), &pfRet) >= 0
         && !pfRet) )
      {
        sub_180431F18(a1 - 96, a3, *(_QWORD *)(a1 + 952));
        sub_1800DE7B0(a1 + 944);
        CoTaskMemFree(*(LPVOID *)(a1 + 952));
        *(_QWORD *)(a1 + 952) = 0LL;
      }
      v8 = sub_1800AB258(a1 - 96);
      if ( v8 != -1 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 784) + 408LL))(
          *(_QWORD *)(a1 + 784),
          v8,
          v8);
      if ( (a2 & 2) != 0 )
      {
        v14 = 0LL;
        if ( (int)sub_180067158(a1 - 96, &v14) >= 0 )
        {
          v10 = v14;
          v11 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 168LL);
          v12 = sub_18042CF0C(*(_QWORD *)(a1 + 768), a3);
          v11(v10, v12);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 240LL))(v14);
        }
        sub_1800E2310(&v14);
      }
    }
  }
  else
  {
    ungetwc_text_mode_nolock(a1 - 96, *(_DWORD *)(a1 + 800), 2);
  }
  return 0LL;
}
