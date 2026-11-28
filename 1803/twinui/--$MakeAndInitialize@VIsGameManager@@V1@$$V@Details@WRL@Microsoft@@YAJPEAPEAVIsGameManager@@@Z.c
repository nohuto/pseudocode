/*
 * XREFs of ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x180113DBC
 * Callers:
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z @ 0x180114810 (-CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0IsGameManager@@QEAA@XZ @ 0x1801143EC (--0IsGameManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x1801172A0 (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<IsGameManager,IsGameManager,>(IsGameManager **a1)
{
  IsGameManager *v2; // rax
  int v3; // edi
  IsGameManager *v4; // rbx
  IsGameManager *v6; // [rsp+58h] [rbp+10h] BYREF
  IsGameManager *v7; // [rsp+60h] [rbp+18h]

  *a1 = 0LL;
  v2 = (IsGameManager *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v4 = IsGameManager::IsGameManager(v2);
    v6 = v4;
    v3 = IsGameManager::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v6);
      *a1 = v4;
      v3 = 0;
    }
    if ( v4 )
      (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
