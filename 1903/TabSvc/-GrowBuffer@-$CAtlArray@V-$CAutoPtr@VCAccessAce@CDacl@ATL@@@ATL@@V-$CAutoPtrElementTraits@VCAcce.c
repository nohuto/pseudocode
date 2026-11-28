/*
 * XREFs of ?GrowBuffer@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@AEAA_N_K@Z @ 0x180005AB0
 * Callers:
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180004D50 (-AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z.c)
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x18001D784 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001D858 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

char __fastcall ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::GrowBuffer(
        __int64 a1,
        size_t a2)
{
  size_t v3; // rdi
  size_t v4; // rcx
  const void *v5; // rsi
  size_t v6; // rax
  size_t v7; // rdx
  size_t v8; // rax
  void *v9; // rax
  void *v10; // rbp
  errno_t v11; // eax
  void *v13; // rax

  v3 = a2;
  v4 = *(_QWORD *)(a1 + 16);
  if ( a2 <= v4 )
    return 1;
  v5 = *(const void **)a1;
  v6 = *(int *)(a1 + 24);
  if ( *(_QWORD *)a1 )
  {
    if ( !*(_DWORD *)(a1 + 24) )
    {
      v7 = a2 - v4;
      v6 = v4 >> 1;
      if ( v7 > v4 >> 1 )
        v6 = v7;
    }
    v8 = v4 + v6;
    if ( v3 < v8 )
      v3 = v8;
    v9 = calloc(v3, 8uLL);
    v10 = v9;
    if ( v9 )
    {
      v11 = memmove_s(v9, 8LL * *(_QWORD *)(a1 + 8), v5, 8LL * *(_QWORD *)(a1 + 8));
      if ( v11 )
      {
        if ( v11 == 12 )
          ATL::AtlThrowImpl(-2147024882);
        if ( v11 == 22 || v11 == 34 )
          ATL::AtlThrowImpl(-2147024809);
        if ( v11 != 80 )
          ATL::AtlThrowImpl(-2147467259);
      }
      free(*(void **)a1);
      *(_QWORD *)a1 = v10;
LABEL_11:
      *(_QWORD *)(a1 + 16) = v3;
      return 1;
    }
  }
  else
  {
    if ( v6 > a2 )
      v3 = *(int *)(a1 + 24);
    v13 = calloc(v3, 8uLL);
    *(_QWORD *)a1 = v13;
    if ( v13 )
      goto LABEL_11;
  }
  return 0;
}
