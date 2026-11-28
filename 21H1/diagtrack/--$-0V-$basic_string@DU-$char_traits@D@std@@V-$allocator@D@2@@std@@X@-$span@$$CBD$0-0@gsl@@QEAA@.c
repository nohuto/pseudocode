/*
 * XREFs of ??$?0V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@X@?$span@$$CBD$0?0@gsl@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180089DB8
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18008956C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x180089F0C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800E78A0 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 */

__int64 *__fastcall gsl::span<char const,-1>::span<char const,-1>(__int64 *a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  bool v8; // sf

  v3 = a2;
  v4 = gsl::narrow<__int64,unsigned __int64>(a2[2]);
  if ( v3[3] >= 0x10uLL )
    v3 = (_QWORD *)*v3;
  gsl::details::extent_type<-1>::extent_type<-1>(a1, v4);
  v8 = *a1 < 0;
  a1[1] = (__int64)v3;
  if ( v8 || !v3 && *a1 )
  {
    _o_terminate(v6, v5, v7);
    __debugbreak();
    JUMPOUT(0x180089E17LL);
  }
  return a1;
}
