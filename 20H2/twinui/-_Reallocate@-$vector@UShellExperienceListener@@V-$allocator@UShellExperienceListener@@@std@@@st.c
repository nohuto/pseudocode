/*
 * XREFs of ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x1800744D0
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x180074700 (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 * Callees:
 *     ??$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YAPEAUShellExperienceListener@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180074604 (--$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V-$allocator@UShellExperienceListener@@@std@@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7B98 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::vector<ShellExperienceListener>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rdi
  __int64 v5; // r12
  __int64 v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 result; // rax
  void *v11; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = (char *)operator new(40 * a2), (v11 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<ShellExperienceListener *,ShellExperienceListener *,std::allocator<ShellExperienceListener>,ShellExperienceListener>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v11);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = (v5 - *a1) / 40;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        v8 = *(_QWORD *)(v6 + 16);
        if ( v8 )
        {
          *(_QWORD *)(v6 + 16) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        v9 = *(_QWORD *)(v6 + 8);
        if ( v9 )
        {
          *(_QWORD *)(v6 + 8) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        WindowsDeleteString(*(HSTRING *)v6);
        *(_QWORD *)v6 = 0LL;
        v6 += 40LL;
      }
      while ( v6 != v5 );
      v6 = *a1;
    }
    operator delete((void *)v6);
  }
  a1[2] = &v4[40 * a2];
  result = 5 * v7;
  a1[1] = &v4[40 * v7];
  *a1 = v4;
  return result;
}
