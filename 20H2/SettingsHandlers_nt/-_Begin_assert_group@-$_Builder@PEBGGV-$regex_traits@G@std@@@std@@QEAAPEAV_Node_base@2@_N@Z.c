/*
 * XREFs of ?_Begin_assert_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x1800DC694
 * Callers:
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D8F3C (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 */

_DWORD *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_assert_group(
        __int64 a1,
        unsigned __int8 a2)
{
  int v2; // esi
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  _DWORD *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  _DWORD *result; // rax

  v2 = a2;
  v4 = operator new(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = v2 + 10;
    v4[3] = 0;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *(_QWORD *)v4 = &std::_Node_assert::`vftable';
    *((_QWORD *)v4 + 4) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  try
  {
    v6 = operator new(0x20uLL);
    if ( v6 )
    {
      *(_QWORD *)v6 = &std::_Node_endif::`vftable';
      v6[2] = 1;
      v6[3] = 0;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
    }
    *((_QWORD *)v5 + 3) = *(_QWORD *)(a1 + 8);
    v7 = *(_QWORD *)(a1 + 8);
    v8 = *(_QWORD *)(v7 + 16);
    if ( v8 )
    {
      *((_QWORD *)v5 + 2) = v8;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v5;
      v7 = *(_QWORD *)(a1 + 8);
    }
    *(_QWORD *)(v7 + 16) = v5;
    *((_QWORD *)v5 + 4) = v6;
    *((_QWORD *)v6 + 3) = v5;
    *(_QWORD *)(a1 + 8) = v6;
    result = v5;
  }
  catch ( ... )
  {
    if ( v5 )
      (**(void (__fastcall ***)(_DWORD *, __int64))v5)(v5, 1LL);
    throw;
  }
  return result;
}
