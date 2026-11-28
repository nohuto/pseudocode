/*
 * XREFs of ??$?0V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@X@?$span@$$CBD$0?0@gsl@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18001B0B8
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18001A86C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18001B20C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800A0D00 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 */

__int64 *__fastcall gsl::span<char const,-1>::span<char const,-1>(__int64 *a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  bool v5; // sf

  v3 = a2;
  v4 = gsl::narrow<__int64,unsigned __int64>(a2[2]);
  if ( v3[3] >= 0x10uLL )
    v3 = (_QWORD *)*v3;
  gsl::details::extent_type<-1>::extent_type<-1>(a1, v4);
  v5 = *a1 < 0;
  a1[1] = (__int64)v3;
  if ( v5 || !v3 && *a1 )
  {
    _o_terminate();
    __debugbreak();
    JUMPOUT(0x18001B117LL);
  }
  return a1;
}
