/*
 * XREFs of ??$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIUICommand@Popups@UI@1@@Z @ 0x69A0EB50
 * Callers:
 *     ?_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69B5D865 (-_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?get_UICommand@CItemCommandBase@@UAGJPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69CF6220 (-get_UICommand@CItemCommandBase@@UAGJPAPAUIUICommand@Popups@UI@Windows@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __fastcall Windows::Foundation::ActivateInstance<Windows::UI::Popups::IUICommand>(int a1, void **a2)
{
  int v3; // edi
  size_t v5; // [esp-4h] [ebp-14h]
  void *v6; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = RoActivateInstance(a1, &v6);
  if ( v3 >= 0 )
  {
    LODWORD(v5) = 16;
    if ( !memcmp(&_GUID_4ff93a75_4145_47ff_ac7f_dff1c1fa5b0f, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v5) )
    {
      *a2 = v6;
    }
    else
    {
      v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v6)(
             **(_DWORD **)v6,
             v6,
             &_GUID_4ff93a75_4145_47ff_ac7f_dff1c1fa5b0f,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v3;
}
