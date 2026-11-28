/*
 * XREFs of ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077200
 * Callers:
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C8020 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C8030 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C8040 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::QueryInterface(
        CShellExperienceViewStateChangedEventArgs *this,
        const _GUID *riid,
        void **ppvObject)
{
  unsigned int v3; // ebx
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r10
  const _GUID *v11; // rcx
  _DWORD *v12; // r9
  __int64 v13; // r10
  int v14; // eax
  void (*v15)(void); // rax

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    v15 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90)
    || InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v11, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *(_QWORD *)v9 = v13;
    v14 = 0;
    goto LABEL_7;
  }
  v10 = v13 + 32;
  if ( *v12 == 56
    && v12[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    && v12[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    && v12[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
LABEL_11:
    *(_QWORD *)v9 = v10;
    goto LABEL_8;
  }
  if ( *v12 == -581580019
    && v12[1] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data2
    && v12[2] == *(_DWORD *)GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4
    && v12[3] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4[4] )
  {
    *(_QWORD *)v9 = v10 + 8;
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
    v15 = *(void (**)(void))(**(_QWORD **)v9 + 8LL);
LABEL_9:
    v15();
  }
  return v3;
}
