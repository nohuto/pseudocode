/*
 * XREFs of ?_Construct_n@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KPEBI@Z @ 0x1803FE324
 * Callers:
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x1803F9A34 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 * Callees:
 *     ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x180277DFC (-_Buy@-$vector@IV-$allocator@I@std@@@std@@IEAA_N_K@Z.c)
 */

char __fastcall std::vector<unsigned int>::_Construct_n(_QWORD *a1, unsigned __int64 a2, _DWORD *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // r8
  unsigned __int64 v8; // rcx
  _DWORD *i; // rdx

  LOBYTE(v6) = std::vector<unsigned int>::_Buy(a1, a2);
  if ( (_BYTE)v6 )
  {
    v7 = (_DWORD *)*a1;
    v8 = a2;
    for ( i = (_DWORD *)*a1; v8; --v8 )
      *i++ = *a3;
    v6 = &v7[a2];
    a1[1] = v6;
  }
  return (char)v6;
}
