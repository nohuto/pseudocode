/*
 * XREFs of ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18035C0FC
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x18035DA20 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803617B0 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18028F92C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

__int64 __fastcall CEntranceAnimationScheduler::AddElement(
        CEntranceAnimationScheduler *this,
        struct DirectUI::Element *a2)
{
  signed int inserted; // edi
  _DWORD *v5; // r14
  __int64 v6; // rbx
  _QWORD *v8; // [rsp+40h] [rbp+8h] BYREF

  inserted = *(_BYTE *)this == 0 ? 0x80004005 : 0;
  if ( *(_BYTE *)this )
  {
    v5 = (_DWORD *)((char *)this + 24);
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 (__int64)this + 24,
                 *((_DWORD *)this + 6) & 0xFFFFFFF,
                 &v8);
    if ( inserted >= 0 )
    {
      *v8 = a2;
      v6 = *(_QWORD *)((char *)this + 4);
      inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                   (__int64)this + 48,
                   *((_DWORD *)this + 12) & 0xFFFFFFF,
                   &v8);
      if ( inserted < 0 )
      {
        *v5 ^= (*v5 ^ (*v5 - 1)) & 0xFFFFFFF;
      }
      else
      {
        *v8 = v6;
        DirectUI::Element::SetVisible(a2, 0);
      }
    }
  }
  return (unsigned int)inserted;
}
