/*
 * XREFs of ?QueryInterface@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180075F20
 * Callers:
 *     ?QueryInterface@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2A30 (-QueryInterface@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::QueryInterface(
        Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *this,
        const _GUID *riid,
        Windows::Internal::Shell::JumpView::JumpListBrokeredStatics **ppvObject)
{
  Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *v3; // r9
  const _GUID *v4; // rcx
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // r8
  __int64 v9; // r9
  int v10; // ebx

  *ppvObject = 0LL;
  v3 = this;
  if ( *(_QWORD *)&riid->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || InlineIsEqualGUID(riid, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *ppvObject = v3;
    v3->AddRef(v3);
    return 0;
  }
  if ( InlineIsEqualGUID(v4, &GUID_00000035_0000_0000_c000_000000000046) )
  {
    *v6 = v7;
    v10 = 0;
LABEL_9:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    return (unsigned int)v10;
  }
  if ( InlineIsEqualGUID(v5, &GUID_4a35d108_6b22_4d9f_be4f_66f682062751) )
  {
    v7 = v9 + 8;
    *v8 = v7;
    v10 = 0;
  }
  else
  {
    v10 = -2147467262;
    v7 = 0LL;
  }
  if ( v10 >= 0 )
    goto LABEL_9;
  return (unsigned int)v10;
}
