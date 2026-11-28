/*
 * XREFs of ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1800E8144
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x1800E8380 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x18003B160 (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18003B474 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::SetPackageNameAlias(ARI::ProcessPackageGraphEntry *this, wchar_t *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v7; // rbp
  ARI *v8; // rax
  void *v9; // rdx
  ARI *v10; // rcx
  ARI *v11; // rbx
  ARI *v12; // rcx
  void *v13; // rdx
  ARI *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
    if ( (unsigned __int64)(v4 - 3) > 0x2F )
    {
      v5 = 598LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( wcsspn(a2, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789.-") != v4 )
    {
      v5 = 600LL;
      goto LABEL_6;
    }
    v7 = v4 + 1;
    v8 = (ARI *)ARI::Allocate<unsigned short>(v4 + 1);
    v10 = (ARI *)*((_QWORD *)this + 4);
    v11 = v8;
    if ( v10 != v8 )
    {
      ARI::Free(v10, v9);
      v10 = v11;
      *((_QWORD *)this + 4) = v11;
    }
    StringCchCopyW((char *)v10, v7, (char *)a2);
  }
  else
  {
    v12 = (ARI *)*((_QWORD *)this + 4);
    if ( v12 )
    {
      ARI::Free(v12, 0LL);
      v14 = (ARI *)*((_QWORD *)this + 4);
      if ( v14 )
      {
        ARI::Free(v14, v13);
        *((_QWORD *)this + 4) = 0LL;
      }
    }
  }
  return 0LL;
}
