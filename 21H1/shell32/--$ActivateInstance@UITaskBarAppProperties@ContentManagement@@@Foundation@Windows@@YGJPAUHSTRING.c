/*
 * XREFs of ??$ActivateInstance@UITaskBarAppProperties@ContentManagement@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUITaskBarAppProperties@ContentManagement@@@Z @ 0x69A0EAC9
 * Callers:
 *     ?v_TrackUnpinnedApp@CTaskbandPin@@MAEJPBG@Z @ 0x69BA0BE0 (-v_TrackUnpinnedApp@CTaskbandPin@@MAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __fastcall Windows::Foundation::ActivateInstance<ContentManagement::ITaskBarAppProperties>(int a1, void **a2)
{
  int v3; // edi
  size_t v5; // [esp-4h] [ebp-14h]
  void *v6; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = RoActivateInstance(a1, &v6);
  if ( v3 >= 0 )
  {
    LODWORD(v5) = 16;
    if ( !memcmp(&_GUID_e4af46cf_a6b0_441e_b0bb_ef482455534d, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v5) )
    {
      *a2 = v6;
    }
    else
    {
      v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v6)(
             **(_DWORD **)v6,
             v6,
             &_GUID_e4af46cf_a6b0_441e_b0bb_ef482455534d,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v3;
}
