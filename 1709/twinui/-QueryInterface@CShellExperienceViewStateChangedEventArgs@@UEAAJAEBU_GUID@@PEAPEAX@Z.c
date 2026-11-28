/*
 * XREFs of ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180046F50
 * Callers:
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCF30 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCF40 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCF50 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::QueryInterface(
        CShellExperienceViewStateChangedEventArgs *this,
        const _GUID *riid,
        void **ppvObject)
{
  unsigned int v3; // ebx
  const _GUID *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // r10
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r10
  __int64 v11; // r8
  _DWORD *v12; // r9
  int v13; // eax
  int v14; // eax
  void (*v15)(void); // rax
  __int64 v17; // r8

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v6 = v5;
    v15 = *(void (**)(void))(*(_QWORD *)v5 + 8LL);
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *(_QWORD *)v10 = v9;
    goto LABEL_10;
  }
  if ( InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    *(_QWORD *)v10 = v11;
LABEL_8:
    v14 = 0;
    goto LABEL_9;
  }
  if ( *v12 == 3
    && v12[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
    && v12[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
    && v12[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    v13 = 1;
    *(_QWORD *)v10 = v11;
  }
  else
  {
    v13 = 0;
  }
  if ( v13 )
    goto LABEL_8;
  v17 = v11 + 40;
  if ( *v12 == 56
    && v12[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    && v12[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    && v12[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    *(_QWORD *)v10 = v17;
    v14 = 0;
  }
  else if ( *v12 == -581580019
         && v12[1] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data2
         && v12[2] == *(_DWORD *)GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4
         && v12[3] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4[4] )
  {
    *(_QWORD *)v10 = v17 + 8;
    v14 = 0;
  }
  else
  {
    v14 = -2147467262;
  }
LABEL_9:
  v3 = v14;
  if ( v14 >= 0 )
  {
LABEL_10:
    v15 = *(void (**)(void))(**(_QWORD **)v10 + 8LL);
LABEL_11:
    v15();
  }
  return v3;
}
