/*
 * XREFs of ??$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z @ 0x1801624FC
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x1801623AC (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 * Callees:
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180123BDC (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@@Z @ 0x180162078 (--$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$Q.c)
 */

signed __int64 __fastcall std::_Sort_heap<Windows::Internal::String *>(HSTRING *a1, __int64 a2)
{
  __int64 v3; // rbx
  signed __int64 result; // rax
  HSTRING *v5; // rdi
  HSTRING v6; // rax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2 - (_QWORD)a1;
  result = (a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( result > 8 )
  {
    v5 = (HSTRING *)(a2 - 8);
    do
    {
      v6 = *v5;
      *v5 = 0LL;
      string = v6;
      Windows::Internal::String::Release(v5);
      *v5 = *a1;
      *a1 = 0LL;
      std::_Adjust_heap<Windows::Internal::String *,__int64,Windows::Internal::String>(
        (__int64)a1,
        0LL,
        (v3 - 8) >> 3,
        &string);
      if ( string )
        WindowsDeleteString(string);
      v3 = (char *)--v5 - (char *)a1 + 8;
      result = v3 & 0xFFFFFFFFFFFFFFF8uLL;
    }
    while ( (__int64)(v3 & 0xFFFFFFFFFFFFFFF8uLL) > 8 );
  }
  return result;
}
