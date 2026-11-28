/*
 * XREFs of ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802FCC34
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1802FC6C0 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1802FC928 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800F9780 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??1CEntranceAnimationScheduler@@QEAA@XZ @ 0x1802FB158 (--1CEntranceAnimationScheduler@@QEAA@XZ.c)
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802FB420 (-AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Animate@CEntranceAnimationScheduler@@QEAAJXZ @ 0x1802FB4D8 (-Animate@CEntranceAnimationScheduler@@QEAAJXZ.c)
 *     ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z @ 0x1802FB7A0 (-Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z.c)
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1802FCDB8 (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall SettingsController::_TransitionApplicationPaneContent(__int64 a1, struct DirectUI::Element *a2, int a3)
{
  struct DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx
  DirectUI::Element *v7; // rcx
  LONG v8; // eax
  __int64 v9; // rcx
  void *v10; // rdx
  DirectUI::Element *v11; // [rsp+20h] [rbp-60h]
  DirectUI::Element *v12; // [rsp+20h] [rbp-60h]
  unsigned int v13; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v14[4]; // [rsp+30h] [rbp-50h] BYREF
  int v15; // [rsp+34h] [rbp-4Ch]
  int v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  struct tagPOINT v18; // [rsp+90h] [rbp+10h] BYREF

  v5 = *(struct DirectUI::Element **)(a1 + 80);
  if ( a2 != v5 )
  {
    if ( a3 == 1 )
    {
      SettingsController::s_DoContentTransition(v5, a2);
    }
    else if ( a3 )
    {
      if ( a3 == 2 )
      {
        v7 = *(DirectUI::Element **)(a1 + 192);
        v13 = 0;
        v12 = v7;
        DirectUI::Element::StartDefer(v7, &v13);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 80), -3);
        DirectUI::Element::SetLayoutPos(a2, 4);
        DirectUI::Element::SetVisible(a2, 0);
        if ( v13 )
          DirectUI::Element::EndDefer(v12, v13);
        v17 = 0LL;
        v15 = 0;
        v16 = 0;
        v14[0] = 0;
        v8 = DirectUI::RelPixToPixel((DirectUI *)0x32);
        v18.y = 0;
        v18.x = v8;
        if ( (int)CEntranceAnimationScheduler::Initialize((CEntranceAnimationScheduler *)v14, &v18) < 0
          || (int)CEntranceAnimationScheduler::AddElement((CEntranceAnimationScheduler *)v14, a2) < 0 )
        {
          DirectUI::Element::SetVisible(a2, 1);
        }
        else
        {
          LOBYTE(v9) = 1;
          ChangeCurrentAnimationScenario(v9, &unk_1804812C8);
          CEntranceAnimationScheduler::Animate((CEntranceAnimationScheduler *)v14);
          ChangeCurrentAnimationScenario(0LL, &unk_1804812C8);
        }
        CEntranceAnimationScheduler::~CEntranceAnimationScheduler((CEntranceAnimationScheduler *)v14, v10);
      }
    }
    else
    {
      v6 = *(DirectUI::Element **)(a1 + 192);
      v13 = 0;
      v11 = v6;
      DirectUI::Element::StartDefer(v6, &v13);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 80), -3);
      DirectUI::Element::SetLayoutPos(a2, 4);
      if ( v13 )
        DirectUI::Element::EndDefer(v11, v13);
    }
    *(_QWORD *)(a1 + 80) = a2;
  }
}
