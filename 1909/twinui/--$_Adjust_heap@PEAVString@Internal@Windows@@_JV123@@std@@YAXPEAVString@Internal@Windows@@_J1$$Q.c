/*
 * XREFs of ??$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@@Z @ 0x18017CE08
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017D13C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ??$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z @ 0x18017D28C (--$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z.c)
 * Callees:
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017DDF4 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180183480 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Adjust_heap<Windows::Internal::String *,__int64,Windows::Internal::String>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  Windows::Internal::String *v10; // rbx
  Windows::Internal::String *v11; // rbx
  __int64 v12; // rdi
  _QWORD *v13; // r15
  Windows::Internal::String *v14; // rbx
  Windows::Internal::String *v15; // rbx
  __int64 result; // rax

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; v4 = 2 * v4 + 2 )
  {
    if ( (unsigned __int8)Windows::Internal::operator<(a1 + 8 * v4, a1 + 8 * v4 - 8) )
      --v4;
    v10 = (Windows::Internal::String *)(a1 + 8 * i);
    Windows::Internal::String::Release(v10);
    *(_QWORD *)v10 = *(_QWORD *)(a1 + 8 * v4);
    i = v4;
    *(_QWORD *)(a1 + 8 * v4) = 0LL;
  }
  if ( v4 == a3 )
  {
    v11 = (Windows::Internal::String *)(a1 + 8 * i);
    Windows::Internal::String::Release(v11);
    *(_QWORD *)v11 = *(_QWORD *)(a1 + 8 * a3 - 8);
    i = a3 - 1;
    *(_QWORD *)(a1 + 8 * a3 - 8) = 0LL;
  }
  if ( a2 < i )
  {
    do
    {
      v12 = (i - 1) / 2;
      v13 = (_QWORD *)(a1 + 8 * v12);
      if ( !(unsigned __int8)Windows::Internal::operator<(v13, a4) )
        break;
      v14 = (Windows::Internal::String *)(a1 + 8 * i);
      Windows::Internal::String::Release(v14);
      *(_QWORD *)v14 = *v13;
      i = v12;
      *v13 = 0LL;
    }
    while ( a2 < v12 );
  }
  v15 = (Windows::Internal::String *)(a1 + 8 * i);
  Windows::Internal::String::Release(v15);
  result = *a4;
  *(_QWORD *)v15 = *a4;
  *a4 = 0LL;
  return result;
}
