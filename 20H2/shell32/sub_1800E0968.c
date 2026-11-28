/*
 * XREFs of sub_1800E0968 @ 0x1800E0968
 * Callers:
 *     sub_1800E08A0 @ 0x1800E08A0 (sub_1800E08A0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800DF3CC @ 0x1800DF3CC (sub_1800DF3CC.c)
 *     sub_1800E0B08 @ 0x1800E0B08 (sub_1800E0B08.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CC784 @ 0x1802CC784 (sub_1802CC784.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1800E0968(__int64 a1, LPVOID *a2)
{
  char v4; // si
  int v5; // eax
  _DWORD *v6; // r14
  __int64 v7; // rcx
  char *v9; // r15
  LONGLONG llVal; // r14
  LPWSTR FileNameW; // rax
  char v12; // r14
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  *a2 = 0LL;
  if ( !*(_BYTE *)(a1 + 164) )
    sub_1800DF3CC(a1);
  v5 = *(_DWORD *)(a1 + 160);
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 152) )
      break;
    v6 = (_DWORD *)sub_1800A7B40(*(int **)(a1 + 144), v5);
    memset(pszPath, 0, 0x208uLL);
    sub_180055790(pszPath, 260LL, (__int64)(v6 + 9));
    sub_1800E0B08(
      (unsigned int)pszPath,
      -v6[6],
      (_DWORD)v6 + 2 * (v6[7] + 18),
      (_DWORD)v6 + 2 * (v6[8] + 18),
      1,
      (__int64)a2);
    if ( !(unsigned int)SHCORE_190(&unk_180601900) && !(unsigned int)SHCORE_190(&unk_180601910) )
      goto LABEL_7;
    v9 = (char *)v6 + 2 * (unsigned int)v6[7];
    llVal = 0LL;
    memset(&pvarg, 0, sizeof(pvarg));
    pvarg.vt = 0;
    if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 48))(
           *(_QWORD *)(a1 + 48),
           &stru_1805F4748,
           &v13) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, LPVOID, __int128 *, VARIANTARG *))(*(_QWORD *)v13 + 136LL))(
             v13,
             *a2,
             &xmmword_180610798,
             &pvarg) >= 0 )
        llVal = pvarg.llVal;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    FileNameW = PathFindFileNameW(pszPath);
    v12 = sub_1802CC784(v9 + 36, FileNameW, llVal);
    if ( !v12 )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
    if ( v12 )
    {
LABEL_7:
      v15[0] = 0;
      v7 = *(_QWORD *)(a1 + 48);
      if ( v7
        && (*(int (__fastcall **)(__int64, LPVOID, __int64, _QWORD, _DWORD *))(*(_QWORD *)v7 + 24LL))(
             v7,
             *a2,
             0x100000LL,
             0LL,
             v15) >= 0
        && (v15[0] & 0x100000) != 0 )
      {
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
      else
      {
        v4 = 1;
      }
    }
    v5 = ++*(_DWORD *)(a1 + 160);
  }
  while ( !v4 );
  return v4;
}
