/*
 * XREFs of ?_ShouldEnableChangeOfIcon@CFolderCustomize@@AEAAHXZ @ 0x18024AE4C
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18024A7AC (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x1800B2FB0 (SHGetUIObjectFromFullPIDL.c)
 */

__int64 __fastcall CFolderCustomize::_ShouldEnableChangeOfIcon(CFolderCustomize *this)
{
  _QWORD *v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rax
  bool v4; // zf

  v1 = (_QWORD *)((char *)this + 56);
  v2 = 0;
  v3 = *((_QWORD *)this + 7);
  v4 = v3 == 0;
  if ( !v3 )
  {
    SHGetUIObjectFromFullPIDL(
      *((LPCITEMIDLIST *)this + 3),
      0LL,
      (__int64)&GUID_7e23d323_36d6_4eb2_a654_387832868ea3,
      v1);
    v4 = *v1 == 0LL;
  }
  LOBYTE(v2) = !v4;
  return v2;
}
