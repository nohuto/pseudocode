/*
 * XREFs of ?s_CreateInstance@CAppLayoutItemEnum@@SAJPEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A9C38
 * Callers:
 *     ?GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z @ 0x1804A80B0 (-GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z.c)
 *     ?GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@PEAPEAUIAppLayoutItemEnum@@@Z @ 0x1804A80E0 (-GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAG.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCAppLayoutItemEnum@@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@AEAW4APP_LAYOUT_ENUM_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutItemEnum@@@12@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@AEAW4APP_LAYOUT_ENUM_FLAGS@@@Z @ 0x1804A7650 (--$Make@VCAppLayoutItemEnum@@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@.c)
 */

__int64 __fastcall CAppLayoutItemEnum::s_CreateInstance(
        IAppLayout *pLayout,
        IAppLayoutItem *pItemStart,
        ABSOLUTE_DIRECTION direction,
        APP_LAYOUT_ENUM_FLAGS flags,
        const _GUID *ppv,
        void **spEnum)
{
  void **v6; // rsi
  void **v7; // rbx
  unsigned int v8; // edi
  IAppLayout *v10; // [rsp+50h] [rbp+8h] BYREF
  IAppLayoutItem *v11; // [rsp+58h] [rbp+10h] BYREF
  ABSOLUTE_DIRECTION v12; // [rsp+60h] [rbp+18h] BYREF
  APP_LAYOUT_ENUM_FLAGS v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = flags;
  v12 = direction;
  v11 = pItemStart;
  v10 = pLayout;
  v6 = spEnum;
  *spEnum = 0LL;
  Microsoft::WRL::Details::Make<CAppLayoutItemEnum,IAppLayout * &,IAppLayoutItem * &,enum ABSOLUTE_DIRECTION &,enum APP_LAYOUT_ENUM_FLAGS &>(
    (Microsoft::WRL::ComPtr<CAppLayoutItemEnum> *)&spEnum,
    &v10,
    &v11,
    &v12,
    &v13);
  v7 = spEnum;
  v8 = spEnum == 0LL ? 0x8007000E : 0;
  if ( spEnum )
    v8 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*spEnum)(
           spEnum,
           &GUID_7f470db3_d746_469a_ba93_c7979e5faad9,
           v6);
  if ( v7 )
    (*((void (__fastcall **)(void **))*v7 + 2))(v7);
  return v8;
}
