/*
 * XREFs of ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002E380
 * Callers:
 *     ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1200 (-QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::QueryInterface(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        const struct _GUID *a2,
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics **a3)
{
  Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *v3; // r9
  const GUID *v4; // rcx
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // r8
  __int64 v9; // r9
  int v10; // ebx

  *a3 = 0LL;
  v3 = this;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || InlineIsEqualGUID(a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a3 = v3;
    (*(void (__fastcall **)(Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *))(*(_QWORD *)v3 + 8LL))(v3);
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
