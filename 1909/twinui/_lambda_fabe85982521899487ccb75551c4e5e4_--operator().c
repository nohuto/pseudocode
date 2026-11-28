/*
 * XREFs of _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x18001FBA8
 * Callers:
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___ @ 0x18002039C (wil--ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x18001FD98 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x18001FDCC (--0ShellExperienceView@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x18001FEEC (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_fabe85982521899487ccb75551c4e5e4_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  __int64 *Ptr; // r8
  _BYTE *v6; // r9
  __int64 *v7; // rdx
  __int64 v8; // rdi
  __int64 v9[2]; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+38h] [rbp-10h]

  v2 = *a1 + 38;
  AcquireSRWLockExclusive(v2);
  v9[0] = (__int64)a1[1]->Ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v9);
  v9[1] = 0LL;
  v10 = 0;
  v3 = *a1;
  v4 = *a1 + 30;
  Ptr = (__int64 *)v4[1].Ptr;
  if ( v9 < Ptr && (v6 = v4->Ptr, v4->Ptr <= v9) )
  {
    v8 = ((char *)v9 - v6) / 24;
    if ( Ptr == v4[2].Ptr )
    {
      std::vector<ShellExperienceView>::_Reserve(v4);
      v6 = v4->Ptr;
      Ptr = (__int64 *)v4[1].Ptr;
    }
    v7 = (__int64 *)&v6[24 * v8];
  }
  else
  {
    if ( Ptr == v4[2].Ptr )
    {
      std::vector<ShellExperienceView>::_Reserve(v4);
      Ptr = (__int64 *)v3[31].Ptr;
    }
    v7 = v9;
  }
  ShellExperienceView::ShellExperienceView(Ptr, v7);
  v4[1].Ptr = (char *)v4[1].Ptr + 24;
  ShellExperienceView::~ShellExperienceView((ShellExperienceView *)v9);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
