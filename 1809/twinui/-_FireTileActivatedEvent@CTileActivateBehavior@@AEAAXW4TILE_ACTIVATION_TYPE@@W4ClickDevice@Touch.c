/*
 * XREFs of ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x180295828
 * Callers:
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802955E0 (-OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180295710 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x180119524 (--1TileEvent@@UEAA@XZ.c)
 *     McTemplateU0zz @ 0x18015E1B8 (McTemplateU0zz.c)
 */

void __fastcall CTileActivateBehavior::_FireTileActivatedEvent(__int64 a1, int a2, int a3, __int64 *a4)
{
  __int64 v5; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  const wchar_t *v11; // r9
  void **v12; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-50h]
  const wchar_t *v15; // [rsp+48h] [rbp-38h]
  const wchar_t *v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+70h] [rbp-10h]
  int v20; // [rsp+74h] [rbp-Ch]
  __int64 v21; // [rsp+78h] [rbp-8h]
  __int64 v22; // [rsp+A0h] [rbp+20h] BYREF

  v22 = 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 200LL))(
         v5,
         &GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57,
         &v22) >= 0 )
  {
    v9 = v22;
  }
  else
  {
    v9 = 0LL;
    v22 = 0LL;
  }
  v14 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v12 = &TileActivatedEvent::`vftable';
  (*(void (__fastcall **)(__int64, void ***))(*(_QWORD *)v9 + 40LL))(v9, &v12);
  if ( a4 )
    v21 = *a4;
  v11 = (const wchar_t *)&word_1804A8493[1];
  v19 = a2;
  v20 = a3;
  if ( v16 )
    v11 = v16;
  v14 = TileActivatedEvent::TileActivated;
  v16 = v11;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zz(v10, &TileUI_TileActivatedEvent_Fired, v15, v11);
  DirectUI::Element::FireEvent(*(DirectUI::Element **)(a1 + 16), (struct DirectUI::Event *)v13, 1, 0);
  TileEvent::~TileEvent((TileEvent *)&v12);
}
