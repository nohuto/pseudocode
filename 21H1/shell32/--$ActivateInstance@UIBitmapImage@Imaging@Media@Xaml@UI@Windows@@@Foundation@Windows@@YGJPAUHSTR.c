/*
 * XREFs of ??$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIBitmapImage@Imaging@Media@Xaml@UI@1@@Z @ 0x69A0EA42
 * Callers:
 *     ?_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z @ 0x69BCC531 (-_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __fastcall Windows::Foundation::ActivateInstance<Windows::UI::Xaml::Media::Imaging::IBitmapImage>(
        int a1,
        void **a2)
{
  int v3; // edi
  size_t v5; // [esp-4h] [ebp-14h]
  void *v6; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = RoActivateInstance(a1, &v6);
  if ( v3 >= 0 )
  {
    LODWORD(v5) = 16;
    if ( !memcmp(&_GUID_31af3271_e3b4_442d_a341_4c0226b2725b, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v5) )
    {
      *a2 = v6;
    }
    else
    {
      v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v6)(
             **(_DWORD **)v6,
             v6,
             &_GUID_31af3271_e3b4_442d_a341_4c0226b2725b,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v3;
}
