/*
 * XREFs of _lambda_28558308745b8b68956af0725e07d355_::operator() @ 0x1802E06F8
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_28558308745b8b68956af0725e07d355___ @ 0x1802DF878 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_28558308745b8b68956af0725e07d355___.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x180278424 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 */

__int128 *__fastcall lambda_28558308745b8b68956af0725e07d355_::operator()(__int64 **a1, __int64 a2)
{
  int v3; // eax
  __int64 *v4; // rbx
  __int128 *result; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  __int128 v9; // xmm0
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v10);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      254LL,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v4 = *a1;
  result = (__int128 *)v4[1];
  if ( &v10 < result && *v4 <= (unsigned __int64)&v10 )
  {
    v7 = *v4;
    v8 = (unsigned __int64)&v10 - *v4;
    if ( result == (__int128 *)v4[2] )
    {
      std::vector<Geometry::CRect>::_Reserve((__int64)v4);
      v7 = *v4;
      result = (__int128 *)v4[1];
    }
    v9 = *(_OWORD *)((v8 & 0xFFFFFFFFFFFFFFF0uLL) + v7);
  }
  else
  {
    if ( result == (__int128 *)v4[2] )
    {
      std::vector<Geometry::CRect>::_Reserve((__int64)v4);
      result = (__int128 *)v4[1];
    }
    v9 = v10;
  }
  *result = v9;
  v4[1] += 16LL;
  return result;
}
