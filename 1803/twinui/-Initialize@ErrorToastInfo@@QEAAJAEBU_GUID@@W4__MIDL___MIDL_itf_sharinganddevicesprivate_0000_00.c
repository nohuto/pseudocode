/*
 * XREFs of ?Initialize@ErrorToastInfo@@QEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@PEAVCRunningShareUI@@@Z @ 0x18030AE14
 * Callers:
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18030AF6C (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall ErrorToastInfo::Initialize(__int64 a1, _OWORD *a2, int a3, __int64 a4)
{
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  void *v9; // rcx

  *(_OWORD *)(a1 + 104) = *a2;
  v7 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = a4;
    v7[2] = a3;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = *(void **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  operator delete(v9);
  *(_QWORD *)(a1 + 16) = v8;
  return v8 == 0LL ? 0x8007000E : 0;
}
