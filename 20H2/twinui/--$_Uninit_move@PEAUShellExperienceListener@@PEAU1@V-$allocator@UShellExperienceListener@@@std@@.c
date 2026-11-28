/*
 * XREFs of ??$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YAPEAUShellExperienceListener@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180074604
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x1800744D0 (-_Reallocate@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@st.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

ShellExperienceListener *__fastcall std::_Uninit_move<ShellExperienceListener *,ShellExperienceListener *,std::allocator<ShellExperienceListener>,ShellExperienceListener>(
        __int64 a1,
        __int64 a2,
        ShellExperienceListener *a3)
{
  ShellExperienceListener *v3; // rbx
  __int64 v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rdx
  __int64 *v8; // rax
  __int64 v9; // rcx
  ShellExperienceListener *v10; // rax
  __int64 v11; // rcx
  ShellExperienceListener *i; // rbx
  ShellExperienceListener *v14; // [rsp+60h] [rbp+18h] BYREF
  ShellExperienceListener *v15; // [rsp+68h] [rbp+20h]

  v14 = a3;
  v3 = a3;
  v15 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 16;
    do
    {
      *(_QWORD *)v3 = 0LL;
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 2) = 0LL;
      *((_BYTE *)v3 + 32) = 0;
      v6 = (_QWORD *)(v5 - 16);
      if ( v3 != (ShellExperienceListener *)(v5 - 16) )
      {
        WindowsDeleteString(*(HSTRING *)v3);
        *(_QWORD *)v3 = 0LL;
        *(_QWORD *)v3 = *v6;
        *v6 = 0LL;
        v7 = 0LL;
        v8 = (__int64 *)(v5 - 8);
        if ( &v14 != (ShellExperienceListener **)(v5 - 8) )
        {
          v7 = *v8;
          *v8 = 0LL;
        }
        v9 = *((_QWORD *)v3 + 1);
        *((_QWORD *)v3 + 1) = v7;
        if ( v9 )
        {
          try
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          catch ( ... )
          {
            for ( i = v15; i != v14; i = (ShellExperienceListener *)((char *)i + 40) )
              ShellExperienceListener::~ShellExperienceListener(i);
            throw;
          }
        }
        v10 = 0LL;
        if ( &v14 != (ShellExperienceListener **)v5 )
        {
          v10 = *(ShellExperienceListener **)v5;
          *(_QWORD *)v5 = 0LL;
        }
        v11 = *((_QWORD *)v3 + 2);
        *((_QWORD *)v3 + 2) = v10;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        *((_QWORD *)v3 + 3) = *(_QWORD *)(v5 + 8);
        *((_BYTE *)v3 + 32) = *(_BYTE *)(v5 + 16);
      }
      v3 = (ShellExperienceListener *)((char *)v3 + 40);
      v14 = v3;
      v5 += 40LL;
    }
    while ( v5 - 16 != a2 );
  }
  return v3;
}
