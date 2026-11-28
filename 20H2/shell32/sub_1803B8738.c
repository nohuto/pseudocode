/*
 * XREFs of sub_1803B8738 @ 0x1803B8738
 * Callers:
 *     sub_1800DF774 @ 0x1800DF774 (sub_1800DF774.c)
 * Callees:
 *     sub_1800E0B08 @ 0x1800E0B08 (sub_1800E0B08.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CC784 @ 0x1802CC784 (sub_1802CC784.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1803B8738(__int64 a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  char v7; // bl
  __int64 v8; // rsi
  __int64 v9; // r12
  LPWSTR FileNameW; // rax
  __int64 v11; // r15
  const WCHAR *bstrVal; // r8
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-30h] BYREF
  int v16; // [rsp+50h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = 0;
  if ( !a2 || !a3 )
    return v7;
  v8 = *(_QWORD *)a3;
  v9 = a2 + 32;
  FileNameW = PathFindFileNameW((LPCWSTR)(a2 + 32));
  v11 = (__int64)FileNameW;
  if ( !*(_QWORD *)(a1 + 48) )
    return sub_1802CC784(v8, (__int64)FileNameW, 0LL);
  sub_1800E0B08(v9, -*(_DWORD *)(a3 + 48), v8, *(_QWORD *)(a3 + 8), 0, (__int64)a4);
  v16 = 0;
  if ( !(unsigned int)SHCORE_190(&unk_180601900) && !(unsigned int)SHCORE_190(&unk_180601910) )
  {
    v7 = 1;
LABEL_14:
    if ( (*(int (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD, int *))(**(_QWORD **)(a1 + 48) + 24LL))(
           *(_QWORD *)(a1 + 48),
           *a4,
           0x100000LL,
           0LL,
           &v16) >= 0
      && (v16 & 0x100000) != 0 )
    {
      CoTaskMemFree(*a4);
      *a4 = 0LL;
      return 0;
    }
    return v7;
  }
  if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 48))(
         *(_QWORD *)(a1 + 48),
         &stru_1805F4748,
         &v14) >= 0 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    pvarg.vt = 0;
    if ( (*(int (__fastcall **)(__int64, LPVOID, __int128 *, VARIANTARG *))(*(_QWORD *)v14 + 136LL))(
           v14,
           *a4,
           &xmmword_180610798,
           &pvarg) < 0 )
      bstrVal = 0LL;
    else
      bstrVal = pvarg.bstrVal;
    v7 = sub_1802CC784(v8, v11, bstrVal);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
    if ( v7 )
      goto LABEL_14;
  }
  return v7;
}
