/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x18009DE5C
 * Callers:
 *     ??1?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ @ 0x18009B880 (--1-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ.c)
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x18009BD90 (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x18009BED0 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x18003B394 (--1ShellExperienceView@@QEAA@XZ.c)
 */

void __fastcall std::vector<ShellExperienceView>::_Tidy(__int64 a1)
{
  HSTRING *v1; // rbx
  HSTRING *v3; // rsi

  v1 = *(HSTRING **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(HSTRING **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        ShellExperienceView::~ShellExperienceView(v1);
        v1 += 3;
      }
      while ( v1 != v3 );
      v1 = *(HSTRING **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
