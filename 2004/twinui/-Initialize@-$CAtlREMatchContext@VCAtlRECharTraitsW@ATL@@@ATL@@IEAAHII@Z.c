/*
 * XREFs of ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z @ 0x1800C43B0
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800C45FC (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x1800B7E5C (--_U@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 */

__int64 __fastcall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize(
        unsigned int *a1,
        unsigned int a2,
        unsigned int a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  void *v6; // rax
  void *v7; // rax

  *((_QWORD *)a1 + 9) = 0LL;
  *a1 = 0;
  v4 = a3;
  v5 = a2;
  operator delete[](*((void **)a1 + 4));
  *((_QWORD *)a1 + 4) = 0LL;
  v6 = operator new[](saturated_mul(v4, 0x10uLL));
  *((_QWORD *)a1 + 4) = v6;
  if ( !v6 )
    return 0LL;
  *a1 = v4;
  operator delete[](*((void **)a1 + 3));
  *((_QWORD *)a1 + 3) = 0LL;
  v7 = operator new[](saturated_mul(v5, 8uLL));
  *((_QWORD *)a1 + 3) = v7;
  if ( !v7 )
    return 0LL;
  memset_0(v7, 0, 8LL * (unsigned int)v5);
  memset_0(*((void **)a1 + 4), 0, 16LL * *a1);
  return 1LL;
}
