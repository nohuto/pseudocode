/*
 * XREFs of _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x180049F80
 * Callers:
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___ @ 0x18004A7E4 (wil--ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x18004A69C (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x18004A73C (--0ShellExperienceView@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x18004A86C (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_fabe85982521899487ccb75551c4e5e4_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  __int64 *Ptr; // r8
  __int64 *v7; // rdx
  char *v8; // r9
  __int64 v9; // rdi
  __int64 v10[2]; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+38h] [rbp-10h]

  v2 = *a1 + 38;
  AcquireSRWLockExclusive(v2);
  v10[0] = (__int64)a1[1]->Ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
  v10[1] = 0LL;
  v11 = 0;
  v3 = *a1;
  v4 = *a1 + 30;
  Ptr = (__int64 *)v4[1].Ptr;
  if ( v10 < Ptr && v4->Ptr <= v10 )
  {
    v8 = (char *)v4->Ptr;
    v9 = ((char *)v10 - (char *)v4->Ptr) / 24;
    if ( Ptr == v4[2].Ptr )
    {
      std::vector<ShellExperienceView>::_Reserve(v4);
      v8 = (char *)v4->Ptr;
      Ptr = (__int64 *)v4[1].Ptr;
    }
    v7 = (__int64 *)&v8[24 * v9];
  }
  else
  {
    if ( Ptr == v4[2].Ptr )
    {
      std::vector<ShellExperienceView>::_Reserve(v4);
      Ptr = (__int64 *)v3[31].Ptr;
    }
    v7 = v10;
  }
  ShellExperienceView::ShellExperienceView(Ptr, v7);
  v4[1].Ptr = (char *)v4[1].Ptr + 24;
  ShellExperienceView::~ShellExperienceView((ShellExperienceView *)v10);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
