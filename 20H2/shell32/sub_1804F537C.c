/*
 * XREFs of sub_1804F537C @ 0x1804F537C
 * Callers:
 *     sub_1804F4CF4 @ 0x1804F4CF4 (sub_1804F4CF4.c)
 *     sub_1804F4E88 @ 0x1804F4E88 (sub_1804F4E88.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 *     sub_1804F4654 @ 0x1804F4654 (sub_1804F4654.c)
 *     sub_1805183F8 @ 0x1805183F8 (sub_1805183F8.c)
 */

HRESULT __fastcall sub_1804F537C(__int64 a1)
{
  void *v2; // rcx
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 *v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  HRESULT result; // eax
  __int64 v9; // rcx
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(void **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  CoTaskMemFree(v2);
  v3 = (_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (__int64 *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    *v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  sub_1801B1E74((_QWORD *)(a1 + 40));
  sub_1804F4654((void **)(a1 + 48));
  v7 = sub_1800A86B0(1);
  *(_QWORD *)(a1 + 48) = v7;
  if ( !v7 )
    return -2147024882;
  result = CoCreateInstance(&stru_180600D90, 0LL, 1u, &stru_1806077B8, (LPVOID *)(a1 + 24));
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64))(*(_QWORD *)*v3 + 176LL))(
               *v3,
               &stru_1805F4710,
               a1 + 40);
    if ( result >= 0 )
    {
      result = sub_1805183F8(*(_QWORD *)(a1 + 40), &xmmword_18064F710, 1LL);
      if ( result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 136LL))(*v3, 1LL);
        if ( result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64))(*(_QWORD *)*v3 + 192LL))(
                     *v3,
                     &stru_1805F69D8,
                     a1 + 32);
          if ( result >= 0 )
          {
            v9 = *v5;
            v10[2] = 0LL;
            v10[0] = 31LL;
            v10[1] = L"{48E277F6-4E74-4cd6-BA6F-FA4F42898223}";
            result = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v9 + 32LL))(
                       v9,
                       L"clsid",
                       v10);
            if ( result >= 0 )
              return (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v3 + 152LL))(*v3, &qword_18064F0A0);
          }
        }
      }
    }
  }
  return result;
}
