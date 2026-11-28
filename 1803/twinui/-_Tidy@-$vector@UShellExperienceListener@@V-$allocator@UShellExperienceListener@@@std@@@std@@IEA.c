/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x18009DDFC
 * Callers:
 *     ??1?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ @ 0x18009B878 (--1-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ.c)
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x18009BD90 (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x18009BED0 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18009B9A4 (--1ShellExperienceListener@@QEAA@XZ.c)
 */

void __fastcall std::vector<ShellExperienceListener>::_Tidy(__int64 a1)
{
  ShellExperienceListener *v1; // rbx
  ShellExperienceListener *v3; // rsi

  v1 = *(ShellExperienceListener **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(ShellExperienceListener **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        ShellExperienceListener::~ShellExperienceListener(v1);
        v1 = (ShellExperienceListener *)((char *)v1 + 40);
      }
      while ( v1 != v3 );
      v1 = *(ShellExperienceListener **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
