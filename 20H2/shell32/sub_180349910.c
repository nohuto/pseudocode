/*
 * XREFs of sub_180349910 @ 0x180349910
 * Callers:
 *     sub_180347900 @ 0x180347900 (sub_180347900.c)
 *     sub_180348E50 @ 0x180348E50 (sub_180348E50.c)
 *     sub_180348F30 @ 0x180348F30 (sub_180348F30.c)
 *     sub_1803493E0 @ 0x1803493E0 (sub_1803493E0.c)
 *     sub_18034B6B4 @ 0x18034B6B4 (sub_18034B6B4.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034CB88 @ 0x18034CB88 (sub_18034CB88.c)
 *     sub_18034D1C0 @ 0x18034D1C0 (sub_18034D1C0.c)
 *     sub_18034D434 @ 0x18034D434 (sub_18034D434.c)
 *     sub_18034D80C @ 0x18034D80C (sub_18034D80C.c)
 *     sub_18034D920 @ 0x18034D920 (sub_18034D920.c)
 *     sub_18034D98C @ 0x18034D98C (sub_18034D98C.c)
 *     sub_18034D9F8 @ 0x18034D9F8 (sub_18034D9F8.c)
 *     sub_18034DB24 @ 0x18034DB24 (sub_18034DB24.c)
 *     sub_18034DC2C @ 0x18034DC2C (sub_18034DC2C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180349910(__int64 a1, const WCHAR *a2)
{
  PCWSTR *v3; // r14
  unsigned __int64 v4; // r9
  int v5; // edi
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = (PCWSTR *)(a1 + 16);
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = sub_180062A10(a1, (__int64)a2, a2, v4, v8, (char **)(a1 + 16));
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v5 = sub_18034CB88(a1, &v9, &v10);
    if ( v5 >= 0 )
    {
      v6 = v9;
      if ( !*(_QWORD *)(a1 + 24) )
        v5 = sub_18034D434(a1, v9);
      if ( v5 >= 0 )
      {
        v5 = sub_18034D98C(a1, v6);
        if ( v5 >= 0 )
        {
          v5 = sub_18034D920(a1, v6);
          if ( v5 >= 0 )
          {
            if ( StrCmpW(*v3, L"MSTakeNoAction")
              && StrCmpW(*v3, L"MSPromptEachTime")
              && StrCmpW(*v3, L"MSAutoRun")
              && StrCmpW(*v3, L"MSUseAdvancedStorageOptions") )
            {
              v5 = sub_18034DC2C(a1, v6);
            }
            if ( v5 >= 0 )
            {
              (*(void (__fastcall **)(__int64, PCWSTR, const WCHAR *, __int64))(*(_QWORD *)v6 + 32LL))(
                v6,
                *v3,
                L"DefaultIcon",
                a1 + 40);
              sub_18034DB24(a1, v6);
              sub_18034D80C(a1, v6);
              sub_18034D9F8(a1, v6);
              if ( v10 == -2147483647
                && (!*(_QWORD *)(a1 + 48) || !*(_QWORD *)(a1 + 56))
                && (!*(_QWORD *)(a1 + 112) || !*(_QWORD *)(a1 + 120)) )
              {
                v5 = -2147024809;
              }
              if ( v5 >= 0 )
                v5 = sub_18034D1C0(v6, *v3, a1 + 160);
            }
          }
        }
      }
    }
    sub_1800E2310(&v9);
  }
  return (unsigned int)v5;
}
