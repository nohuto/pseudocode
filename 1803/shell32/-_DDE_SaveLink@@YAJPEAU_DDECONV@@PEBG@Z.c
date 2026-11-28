/*
 * XREFs of ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x180423BD4
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180420D50 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     PathQualifyDef @ 0x1800C1A4C (PathQualifyDef.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _DDE_SaveLink(const WCHAR *a1, const unsigned __int16 *a2)
{
  __int64 v3; // rdx
  WCHAR *v4; // rax
  WCHAR *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  WCHAR v8; // r8
  WCHAR *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  PathCchCombine(pszPathOut, 0x104uLL, a1 + 24, a2);
  v3 = 260LL;
  v4 = pszPathOut;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  if ( v3 )
  {
    v5 = &pszPathOut[260 - v3];
    v6 = v3;
    v7 = 2147483646LL;
    v3 = (char *)L".lnk" - (char *)v5;
    do
    {
      if ( !v7 )
        break;
      v8 = *(WCHAR *)((char *)v5 + v3);
      if ( !v8 )
        break;
      *v5 = v8;
      --v7;
      ++v5;
      --v6;
    }
    while ( v6 );
    v9 = v5 - 1;
    if ( v6 )
      v9 = v5;
    *v9 = 0;
  }
  PathQualifyDef((char *)pszPathOut, v3, 0LL, 0);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 5))(
         *((_QWORD *)a1 + 5),
         &GUID_0000010b_0000_0000_c000_000000000046,
         &v11) >= 0 )
  {
    (*(void (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v11 + 48LL))(v11, pszPathOut, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
