/*
 * XREFs of _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x18003B2C8
 * Callers:
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___ @ 0x1800439C8 (wil--ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x18003B394 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x18003B408 (--0ShellExperienceView@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180056BE8 (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_fabe85982521899487ccb75551c4e5e4_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 *v3; // rbx
  unsigned __int64 v4; // r8
  __int64 *v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 v9[2]; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+38h] [rbp-10h]

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)a1 + 304LL);
  AcquireSRWLockExclusive(v2);
  v9[0] = **(_QWORD **)(a1 + 8);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
  v9[1] = 0LL;
  v10 = 0;
  v3 = (__int64 *)(*(_QWORD *)a1 + 240LL);
  v4 = v3[1];
  if ( (unsigned __int64)v9 < v4 && *v3 <= (unsigned __int64)v9 )
  {
    v7 = *v3;
    v8 = ((__int64)v9 - *v3) / 24;
    if ( v4 == v3[2] )
    {
      std::vector<ShellExperienceView>::_Reserve(v3);
      v7 = *v3;
      v4 = v3[1];
    }
    v6 = (__int64 *)(v7 + 24 * v8);
  }
  else
  {
    if ( v4 == v3[2] )
    {
      std::vector<ShellExperienceView>::_Reserve(v3);
      v4 = v3[1];
    }
    v6 = v9;
  }
  ShellExperienceView::ShellExperienceView(v4, v6);
  v3[1] += 24LL;
  ShellExperienceView::~ShellExperienceView((ShellExperienceView *)v9);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
