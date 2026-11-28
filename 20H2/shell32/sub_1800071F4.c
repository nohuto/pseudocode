/*
 * XREFs of sub_1800071F4 @ 0x1800071F4
 * Callers:
 *     sub_180006C10 @ 0x180006C10 (sub_180006C10.c)
 * Callees:
 *     sub_180015B98 @ 0x180015B98 (sub_180015B98.c)
 *     sub_180015CC8 @ 0x180015CC8 (sub_180015CC8.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180267CB0 @ 0x180267CB0 (sub_180267CB0.c)
 *     sub_180452164 @ 0x180452164 (sub_180452164.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800071F4(__int64 a1, __int64 a2, void *a3, _QWORD *a4)
{
  int v7; // eax
  __int64 v8; // r8
  int CachedImageIndexW; // ebx
  void *v11; // rcx
  UINT v12; // ebx
  int v13; // eax
  _BYTE v14[8]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = sub_180015CC8(a3);
  CachedImageIndexW = v7 - 1;
  if ( v7 )
    goto LABEL_2;
  CachedImageIndexW = 0;
  v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &unk_1805F94A0,
         &stru_1805F66B8,
         &v16) >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, const wchar_t *, LPVOID *))(*(_QWORD *)v16 + 24LL))(
           v16,
           17760256LL,
           L"TypeOverLay",
           &pv) >= 0
      || (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v16 + 24LL))(v16, 33619975LL, 0LL, &pv) >= 0 )
    {
      v11 = pv;
      if ( !*(_WORD *)pv )
      {
LABEL_7:
        pv = 0LL;
        CoTaskMemFree(v11);
        goto LABEL_8;
      }
      v12 = 0;
      if ( (int)sub_180267CB0(pv, v14) >= 0 && !v14[0] )
        v12 = 40;
      v13 = PathParseIconLocationW((LPWSTR)pv);
      CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)pv, v13, v12);
    }
    v11 = pv;
    goto LABEL_7;
  }
LABEL_8:
  sub_180015B98(a3);
  sub_1800E2310(&v16);
LABEL_2:
  if ( CachedImageIndexW > 0 )
    return sub_180452164((unsigned int)CachedImageIndexW, 1LL, v8, a4);
  else
    return 2147500037LL;
}
