/*
 * XREFs of ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002A0E0
 * Callers:
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180066350 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180066360 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180066370 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::QueryInterface(
        CShellExperienceViewStateChangedEventArgs *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // r10
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r10
  const GUID *v11; // rcx
  __int64 v12; // r8
  _DWORD *v13; // r9
  int v14; // eax
  void (*v15)(void); // rax

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v6 = v5;
    v15 = *(void (**)(void))(*(_QWORD *)v5 + 8LL);
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90)
    || InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    goto LABEL_18;
  }
  if ( InlineIsEqualGUID(v11, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *(_QWORD *)v10 = v12;
    v14 = 0;
    goto LABEL_7;
  }
  v9 = v12 + 32;
  if ( *v13 == 56
    && v13[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    && v13[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    && v13[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
LABEL_18:
    *(_QWORD *)v10 = v9;
    goto LABEL_8;
  }
  if ( *v13 == -581580019
    && v13[1] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data2
    && v13[2] == *(_DWORD *)GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4
    && v13[3] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4[4] )
  {
    *(_QWORD *)v10 = v9 + 8;
    v14 = 0;
  }
  else
  {
    v14 = -2147467262;
  }
LABEL_7:
  v3 = v14;
  if ( v14 >= 0 )
  {
LABEL_8:
    v15 = *(void (**)(void))(**(_QWORD **)v10 + 8LL);
LABEL_9:
    v15();
  }
  return v3;
}
