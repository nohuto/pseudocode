/*
 * XREFs of ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1804BBC1C
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B8A70 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     PathQualifyDef @ 0x1801001CC (PathQualifyDef.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _DDE_SaveLink(const WCHAR *a1, const unsigned __int16 *a2)
{
  __int64 v3; // rdx
  WCHAR *v4; // rax
  __int64 v5; // rax
  WCHAR *v6; // rcx
  __int64 v7; // rbx
  char *v8; // rax
  WCHAR v9; // r8
  WCHAR *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-238h] BYREF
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
    v5 = 260 - v3;
  else
    v5 = 0LL;
  if ( v3 )
  {
    v6 = &pszPathOut[v5];
    v7 = 260 - v5;
    if ( 260 != v5 )
    {
      v3 = 2147483646LL;
      v8 = (char *)((char *)L".lnk" - (char *)v6);
      do
      {
        if ( !v3 )
          break;
        v9 = *(WCHAR *)((char *)v6 + (_QWORD)v8);
        if ( !v9 )
          break;
        *v6 = v9;
        --v3;
        ++v6;
        --v7;
      }
      while ( v7 );
    }
    v10 = v6 - 1;
    if ( v7 )
      v10 = v6;
    *v10 = 0;
  }
  PathQualifyDef((char *)pszPathOut, v3, 0LL, 0);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 5))(
         *((_QWORD *)a1 + 5),
         &GUID_0000010b_0000_0000_c000_000000000046,
         &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v12 + 48LL))(v12, pszPathOut, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
