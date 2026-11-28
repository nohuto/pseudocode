/*
 * XREFs of ?GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z @ 0x18020BAA8
 * Callers:
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18020BCE4 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoBackground(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        unsigned int *a2)
{
  int v3; // ebx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+10h] BYREF

  v3 = -2147024809;
  v4 = *((_DWORD *)this + 16);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v7 = 0LL;
      v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
             *((_QWORD *)this + 7),
             &GUID_4ed4c584_0ca1_4763_904b_1afe1e14f322,
             &v7);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 64LL))(v7, a2);
    }
    else
    {
      if ( v4 != 2 )
        return (unsigned int)v3;
      v7 = 0LL;
      v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
             *((_QWORD *)this + 7),
             &GUID_fa62b361_fdfb_43c9_a80a_ce00dfa6e43d,
             &v7);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 64LL))(v7, a2);
    }
  }
  else
  {
    v7 = 0LL;
    v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
           *((_QWORD *)this + 7),
           &GUID_4c2e66c9_5aa2_4510_9616_1513dae7edab,
           &v7);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 64LL))(v7, a2);
  }
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
