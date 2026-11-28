/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@123@ABU_GUID@@PAPAX@Z @ 0x699597CF
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z @ 0x6993A338 (-CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69AB30E9 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>>(
        char *a1,
        _DWORD *a2,
        char **a3)
{
  char **v3; // esi
  int CanCastTo; // edi

  v3 = a3;
  CanCastTo = 0;
  *a3 = 0;
  if ( *a2
    || a2[1] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( *a2 != -1350114592 )
    {
LABEL_3:
      a1 += 4;
      if ( *a2 != -891703649
        || a2[1] != *(_DWORD *)&_GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data2
        || a2[2] != *(_DWORD *)_GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data4
        || a2[3] != *(_DWORD *)&_GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data4[4] )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::CanCastTo(
                      a1 + 4,
                      a2,
                      v3,
                      a1);
        if ( CanCastTo < 0 )
          return CanCastTo;
        goto LABEL_8;
      }
LABEL_7:
      *v3 = a1;
LABEL_8:
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)*v3 + 4))(*(_DWORD *)(*(_DWORD *)*v3 + 4), *v3);
      return CanCastTo;
    }
    v3 = a3;
    if ( a2[1] != *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      || a2[2] != *(_DWORD *)_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      || a2[3] != *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
    {
      if ( *a2 == -1350114592 )
      {
        v3 = a3;
        if ( a2[1] == *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
          && a2[2] == *(_DWORD *)_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
          && a2[3] == *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
        {
          goto LABEL_7;
        }
      }
      goto LABEL_3;
    }
  }
  *v3 = a1;
  (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  return 0;
}
